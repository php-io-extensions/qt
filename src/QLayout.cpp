#include "runtime.h"
#include "../stubs/QLayout_arginfo.h"

#include <QtWidgets/QApplication>
#include <QtWidgets/QBoxLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLayout>
#include <QtWidgets/QLayoutItem>
#include <QtWidgets/QSizePolicy>
#include <QtWidgets/QWidget>

static_assert(QSizePolicy::Fixed == 0 && QSizePolicy::Minimum == 1 && QSizePolicy::Maximum == 4
	&& QSizePolicy::Preferred == 5 && QSizePolicy::MinimumExpanding == 3 && QSizePolicy::Expanding == 7
	&& QSizePolicy::Ignored == 13,
	"QSizePolicy::Policy values differ from the stub's QSizePolicy\\Policy enum");

void phpqt_register_QLayout()
{
	phpqt_ce_QSizePolicy_Policy = register_class_QSizePolicy_Policy();

	phpqt_ce_QLayout = register_class_QLayout(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QLayout);
	phpqt_map_class("QLayout", phpqt_ce_QLayout);

	phpqt_ce_QBoxLayout = register_class_QBoxLayout(phpqt_ce_QLayout);
	phpqt_object_setup(phpqt_ce_QBoxLayout);
	phpqt_map_class("QBoxLayout", phpqt_ce_QBoxLayout);

	phpqt_ce_QVBoxLayout = register_class_QVBoxLayout(phpqt_ce_QBoxLayout);
	phpqt_object_setup(phpqt_ce_QVBoxLayout);
	phpqt_map_class("QVBoxLayout", phpqt_ce_QVBoxLayout);

	phpqt_ce_QHBoxLayout = register_class_QHBoxLayout(phpqt_ce_QBoxLayout);
	phpqt_object_setup(phpqt_ce_QHBoxLayout);
	phpqt_map_class("QHBoxLayout", phpqt_ce_QHBoxLayout);

	phpqt_ce_QLayoutItem = register_class_QLayoutItem();
	phpqt_value_setup(phpqt_ce_QLayoutItem);
	phpqt_ce_QSpacerItem = register_class_QSpacerItem(phpqt_ce_QLayoutItem);
	phpqt_value_setup(phpqt_ce_QSpacerItem);

	phpqt_ce_QGridLayout = register_class_QGridLayout(phpqt_ce_QLayout);
	phpqt_object_setup(phpqt_ce_QGridLayout);
	phpqt_map_class("QGridLayout", phpqt_ce_QGridLayout);
}

/*
 * A layout takes an optional parent widget, which installs the layout on it and
 * owns it from then on; parentless, PHP owns it until setLayout/addLayout does.
 */
template <typename Layout>
static void phpqt_construct_layout(INTERNAL_FUNCTION_PARAMETERS)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();

	QWidget *qparent = static_cast<QWidget *>(phpqt_arg(parent, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new Layout(qparent));
}

/*
 * QLayout::addWidget only reparents when the layout already sits on a widget.
 * Until then the widget has no parent, so its PHP wrapper would delete it while
 * the layout still lists it. A hold keeps the wrapper alive for as long as the
 * native layout lives: it is a QObject child of the layout, so Qt deletes it
 * with the layout, after the layout has deleted its items. The hold is a
 * PhpSlot that is never connected, so request shutdown releases it like any
 * slot. A layout dropped without ever being installed then frees its widgets.
 */
class PhpHold : public PhpSlot {
public:
	PhpHold(zval *wrapper, QWidget *widget, QLayout *layout) : PhpSlot(wrapper, QMetaMethod()), held(widget)
	{
		setParent(layout);
	}

	QWidget *held;
};

static void phpqt_hold_if_parentless(QLayout *layout, zend_object *widget_obj, QWidget *widget)
{
	if (widget->parentWidget() != nullptr) {
		return;
	}

	zval wrapper;
	ZVAL_OBJ(&wrapper, widget_obj);
	new PhpHold(&wrapper, widget, layout);
}

static void phpqt_release_hold(QLayout *layout, QWidget *widget)
{
	for (QObject *child : layout->children()) {
		PhpHold *hold = dynamic_cast<PhpHold *>(child);
		if (hold != nullptr && hold->held == widget) {
			/* Releasing may free the last reference and so delete the widget: it is out of the layout already. */
			delete hold;
			return;
		}
	}
}

/*
 * A spacer PHP made: the layout that takes it deletes it, and the destructor tells the wrapper.
 */
class PhpSpacerItem : public QSpacerItem {
public:
	using QSpacerItem::QSpacerItem;

	~PhpSpacerItem() override
	{
		if (wrapper != nullptr) {
			phpqt_value_from(wrapper)->ptr = nullptr;
		}
	}

	zend_object *wrapper = nullptr;
};

zend_class_entry *phpqt_ce_QLayoutItem;

static bool phpqt_layout_holds(void *item, QObject *owner)
{
	QLayout *layout = qobject_cast<QLayout *>(owner);

	return layout != nullptr && layout->indexOf(static_cast<QLayoutItem *>(item)) >= 0;
}

/* An item the layout holds: a spacer PHP made comes back as its own wrapper, any other item is lent while the layout holds it. */
static void phpqt_return_layout_item(zval *rv, QLayout *layout, QLayoutItem *item)
{
	if (item == nullptr) {
		ZVAL_NULL(rv);
		return;
	}

	auto *ours = dynamic_cast<PhpSpacerItem *>(item);
	if (ours != nullptr && ours->wrapper != nullptr) {
		ZVAL_OBJ_COPY(rv, ours->wrapper);
		return;
	}

	object_init_ex(rv, item->spacerItem() != nullptr ? phpqt_ce_QSpacerItem : phpqt_ce_QLayoutItem);
	phpqt_value_borrow(Z_OBJ_P(rv), item, layout, phpqt_layout_holds);
}

static void phpqt_destroy_spacer(void *ptr) { delete static_cast<PhpSpacerItem *>(ptr); }
static void phpqt_forget_spacer(void *ptr) { static_cast<PhpSpacerItem *>(ptr)->wrapper = nullptr; }

/* ---- QLayout ----------------------------------------------------------- */


ZEND_METHOD(QLayout, setSpacing)
{
	zend_long spacing;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(spacing)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	layout->setSpacing(static_cast<int>(spacing));
}

ZEND_METHOD(QLayout, spacing)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QLayout, layout);

	RETURN_LONG(layout->spacing());
}

ZEND_METHOD(QLayout, setContentsMargins)
{
	zend_long left, top, right, bottom;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(left)
		Z_PARAM_LONG(top)
		Z_PARAM_LONG(right)
		Z_PARAM_LONG(bottom)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	layout->setContentsMargins(static_cast<int>(left), static_cast<int>(top), static_cast<int>(right), static_cast<int>(bottom));
}

ZEND_METHOD(QLayout, count)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QLayout, layout);

	RETURN_LONG(layout->count());
}

ZEND_METHOD(QLayout, removeWidget)
{
	zend_object *widget_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	layout->removeWidget(widget);
	phpqt_release_hold(layout, widget);
}

ZEND_METHOD(QLayout, setMenuBar)
{
	zend_object *widget_obj = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(widget_obj, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	QWidget *before = layout->menuBar();

	layout->setMenuBar(widget);

	/* As addWidget: a bar with no parent is kept alive for the layout, and the bar it replaces is let go. */
	if (widget != nullptr && widget != before) {
		phpqt_hold_if_parentless(layout, widget_obj, widget);
	}
	if (before != nullptr && before != widget) {
		phpqt_release_hold(layout, before);
	}
}

ZEND_METHOD(QLayout, menuBar)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QLayout, layout);

	phpqt_box(return_value, layout->menuBar());
}

ZEND_METHOD(QLayout, indexOf)
{
	zend_object *widget_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	RETURN_LONG(layout->indexOf(widget));
}

/* Ownership goes back to the caller, as QLayout::removeItem() says: Qt only lists the item. */
ZEND_METHOD(QLayout, removeItem)
{
	zend_object *item_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ(item_obj)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	/* A QLayout is a QLayoutItem in Qt; any other object is no item this layout holds. */
	QLayoutItem *item = nullptr;
	if (instanceof_function(item_obj->ce, phpqt_ce_QLayout)) {
		bool failed;
		item = static_cast<QLayout *>(phpqt_arg(item_obj, 1, &failed));
		if (failed) {
			RETURN_THROWS();
		}
	} else if (instanceof_function(item_obj->ce, phpqt_ce_QLayoutItem)) {
		item = static_cast<QLayoutItem *>(phpqt_value_arg(item_obj, 1));
		if (item == nullptr) {
			RETURN_THROWS();
		}
	}
	if (item == nullptr) {
		return;
	}

	QLayout *nested = item->layout();
	auto *ours = dynamic_cast<PhpSpacerItem *>(item);
	bool held = layout->indexOf(static_cast<QLayoutItem *>(item)) >= 0;

	layout->removeItem(item);
	if (!held) {
		return;
	}

	if (nested != nullptr) {
		/* The box cleared the layout's parent: PHP deletes it with its last reference, widgets stay. */
		if (nested->parent() == nullptr) {
			zval wrapper;
			phpqt_box(&wrapper, nested);
			phpqt_object_from(Z_OBJ(wrapper))->owned = true;
			zval_ptr_dtor(&wrapper);
		}
	} else if (ours != nullptr && ours->wrapper != nullptr) {
		phpqt_value_from(ours->wrapper)->owned = true;
	} else {
		delete item;
	}
}

ZEND_METHOD(QLayout, itemAt)
{
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QLayout, layout);

	phpqt_return_layout_item(return_value, layout, layout->itemAt(static_cast<int>(index)));
}

/* ---- QLayoutItem ------------------------------------------------------- */

ZEND_METHOD(QLayoutItem, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QLayoutItem, widget)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QLayoutItem, item);

	phpqt_box(return_value, item->widget());
}

ZEND_METHOD(QLayoutItem, layout)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QLayoutItem, item);

	phpqt_box(return_value, item->layout());
}

ZEND_METHOD(QLayoutItem, spacerItem)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QLayoutItem, item);

	if (item->spacerItem() == nullptr) {
		RETURN_NULL();
	}
	auto *ours = dynamic_cast<PhpSpacerItem *>(item);
	if (ours != nullptr && ours->wrapper != nullptr) {
		RETURN_OBJ_COPY(ours->wrapper);
	}

	/* Lent by the same layout as this item, or by none when PHP holds the spacer itself. */
	phpqt_value_object *intern = phpqt_value_from(Z_OBJ_P(ZEND_THIS));
	object_init_ex(return_value, phpqt_ce_QSpacerItem);
	phpqt_value_borrow(Z_OBJ_P(return_value), item->spacerItem(), intern->owner != nullptr ? intern->owner->data() : nullptr, phpqt_layout_holds);
}

/* ---- QBoxLayout -------------------------------------------------------- */

/* Private: only QVBoxLayout and QHBoxLayout make one here. */
ZEND_METHOD(QBoxLayout, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QBoxLayout, addWidget)
{
	zend_object *widget_obj;
	zend_long stretch = 0;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 3)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(stretch)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	box->addWidget(widget, static_cast<int>(stretch), Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
	phpqt_hold_if_parentless(box, widget_obj, widget);
}

ZEND_METHOD(QBoxLayout, insertWidget)
{
	zend_long index;
	zend_object *widget_obj;
	zend_long stretch = 0;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(2, 4)
		Z_PARAM_LONG(index)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(stretch)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 2, &failed));
	if (failed || !phpqt_long_fits(index, INT_MIN, INT_MAX, 1) || !phpqt_long_fits(stretch, INT_MIN, INT_MAX, 3)) {
		RETURN_THROWS();
	}

	box->insertWidget(static_cast<int>(index), widget, static_cast<int>(stretch), Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
	phpqt_hold_if_parentless(box, widget_obj, widget);
}

ZEND_METHOD(QBoxLayout, addLayout)
{
	zend_object *layout_obj;
	zend_long stretch = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(layout_obj, phpqt_ce_QLayout)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	QLayout *layout = static_cast<QLayout *>(phpqt_arg(layout_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	box->addLayout(layout, static_cast<int>(stretch));
}

ZEND_METHOD(QBoxLayout, insertLayout)
{
	zend_long index;
	zend_object *layout_obj;
	zend_long stretch = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(2, 3)
		Z_PARAM_LONG(index)
		Z_PARAM_OBJ_OF_CLASS(layout_obj, phpqt_ce_QLayout)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	QLayout *layout = static_cast<QLayout *>(phpqt_arg(layout_obj, 2, &failed));
	if (failed || !phpqt_long_fits(index, INT_MIN, INT_MAX, 1) || !phpqt_long_fits(stretch, INT_MIN, INT_MAX, 3)) {
		RETURN_THROWS();
	}

	box->insertLayout(static_cast<int>(index), layout, static_cast<int>(stretch));
}

ZEND_METHOD(QBoxLayout, addStretch)
{
	zend_long stretch = 0;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	box->addStretch(static_cast<int>(stretch));
}

ZEND_METHOD(QBoxLayout, setStretch)
{
	zend_long index;
	zend_long stretch;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(index)
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	box->setStretch(static_cast<int>(index), static_cast<int>(stretch));
}

ZEND_METHOD(QBoxLayout, setAlignment)
{
	zend_object *widget_obj;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	RETURN_BOOL(box->setAlignment(widget, Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long)))));
}

ZEND_METHOD(QVBoxLayout, __construct)
{
	phpqt_construct_layout<QVBoxLayout>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QHBoxLayout, __construct)
{
	phpqt_construct_layout<QHBoxLayout>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

/* ---- QGridLayout ------------------------------------------------------- */

ZEND_METHOD(QGridLayout, __construct)
{
	phpqt_construct_layout<QGridLayout>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QGridLayout, addLayout)
{
	zend_object *layout_obj;
	zend_long row;
	zend_long column;
	zend_long row_span = 1;
	zend_long column_span = 1;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(3, 6)
		Z_PARAM_OBJ_OF_CLASS(layout_obj, phpqt_ce_QLayout)
		Z_PARAM_LONG(row)
		Z_PARAM_LONG(column)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(row_span)
		Z_PARAM_LONG(column_span)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	QLayout *layout = static_cast<QLayout *>(phpqt_arg(layout_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	grid->addLayout(layout, static_cast<int>(row), static_cast<int>(column), static_cast<int>(row_span), static_cast<int>(column_span),
		Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
}

ZEND_METHOD(QGridLayout, addWidget)
{
	zend_object *widget_obj;
	zend_long row;
	zend_long column;
	zend_long row_span = 1;
	zend_long column_span = 1;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(3, 6)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
		Z_PARAM_LONG(row)
		Z_PARAM_LONG(column)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(row_span)
		Z_PARAM_LONG(column_span)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	grid->addWidget(widget, static_cast<int>(row), static_cast<int>(column), static_cast<int>(row_span), static_cast<int>(column_span),
		Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
	phpqt_hold_if_parentless(grid, widget_obj, widget);
}

ZEND_METHOD(QGridLayout, rowCount)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QGridLayout, grid);

	RETURN_LONG(grid->rowCount());
}

ZEND_METHOD(QGridLayout, columnCount)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QGridLayout, grid);

	RETURN_LONG(grid->columnCount());
}

ZEND_METHOD(QGridLayout, setHorizontalSpacing)
{
	zend_long spacing;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(spacing)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	grid->setHorizontalSpacing(static_cast<int>(spacing));
}

ZEND_METHOD(QGridLayout, setVerticalSpacing)
{
	zend_long spacing;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(spacing)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	grid->setVerticalSpacing(static_cast<int>(spacing));
}

ZEND_METHOD(QGridLayout, itemAtPosition)
{
	zend_long row;
	zend_long column;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(row)
		Z_PARAM_LONG(column)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	phpqt_return_layout_item(return_value, grid, grid->itemAtPosition(static_cast<int>(row), static_cast<int>(column)));
}

ZEND_METHOD(QLayout, invalidate)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QLayout, layout);

	layout->invalidate();
}

ZEND_METHOD(QBoxLayout, stretch)
{
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QBoxLayout, box);

	RETURN_LONG(box->stretch(static_cast<int>(index)));
}

#define PHPQT_GRID_STRETCH_SETTER(name, call) \
ZEND_METHOD(QGridLayout, name) \
{ \
	zend_long index; \
	zend_long stretch; \
	ZEND_PARSE_PARAMETERS_START(2, 2) \
		Z_PARAM_LONG(index) \
		Z_PARAM_LONG(stretch) \
	ZEND_PARSE_PARAMETERS_END(); \
	PHPQT_THIS(QGridLayout, grid); \
	grid->call(static_cast<int>(index), static_cast<int>(stretch)); \
}

#define PHPQT_GRID_STRETCH_GETTER(name, call) \
ZEND_METHOD(QGridLayout, name) \
{ \
	zend_long index; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_LONG(index) \
	ZEND_PARSE_PARAMETERS_END(); \
	PHPQT_THIS(QGridLayout, grid); \
	RETURN_LONG(grid->call(static_cast<int>(index))); \
}

PHPQT_GRID_STRETCH_SETTER(setRowStretch, setRowStretch)
PHPQT_GRID_STRETCH_SETTER(setColumnStretch, setColumnStretch)
PHPQT_GRID_STRETCH_GETTER(rowStretch, rowStretch)
PHPQT_GRID_STRETCH_GETTER(columnStretch, columnStretch)

ZEND_METHOD(QGridLayout, addItem)
{
	zend_object *item_obj;
	zend_long row;
	zend_long column;
	zend_long row_span = 1;
	zend_long column_span = 1;
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;

	ZEND_PARSE_PARAMETERS_START(3, 6)
		Z_PARAM_OBJ_OF_CLASS(item_obj, phpqt_ce_QSpacerItem)
		Z_PARAM_LONG(row)
		Z_PARAM_LONG(column)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(row_span)
		Z_PARAM_LONG(column_span)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGridLayout, grid);

	auto *spacer = static_cast<PhpSpacerItem *>(phpqt_value_arg(item_obj, 1));
	if (spacer == nullptr) {
		RETURN_THROWS();
	}
	/* A second layout takes the item too: both delete it, the second time freed memory. */
	if (!PHPQT_PROBE_OFF("spacer-owned") && (!phpqt_value_from(item_obj)->owned)) {
		zend_argument_value_error(1, "already belongs to a layout"); /* binding:spacer-owned */
		RETURN_THROWS();
	}

	phpqt_value_taken(item_obj);
	grid->addItem(spacer, static_cast<int>(row), static_cast<int>(column), static_cast<int>(row_span), static_cast<int>(column_span),
		Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
}

/* ---- QSpacerItem ------------------------------------------------------- */

ZEND_METHOD(QSpacerItem, __construct)
{
	zend_long w;
	zend_long h;
	zend_object *h_policy = nullptr;
	zend_object *v_policy = nullptr;

	ZEND_PARSE_PARAMETERS_START(2, 4)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(h_policy, phpqt_ce_QSizePolicy_Policy)
		Z_PARAM_OBJ_OF_CLASS(v_policy, phpqt_ce_QSizePolicy_Policy)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}

	auto *spacer = new PhpSpacerItem(static_cast<int>(w), static_cast<int>(h),
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(h_policy, QSizePolicy::Minimum)),
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(v_policy, QSizePolicy::Minimum)));
	spacer->wrapper = Z_OBJ_P(ZEND_THIS);
	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), spacer, true, phpqt_destroy_spacer, phpqt_forget_spacer);
}

ZEND_METHOD(QSpacerItem, changeSize)
{
	zend_long w;
	zend_long h;
	zend_object *h_policy = nullptr;
	zend_object *v_policy = nullptr;

	ZEND_PARSE_PARAMETERS_START(2, 4)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(h_policy, phpqt_ce_QSizePolicy_Policy)
		Z_PARAM_OBJ_OF_CLASS(v_policy, phpqt_ce_QSizePolicy_Policy)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QSpacerItem, spacer);

	spacer->changeSize(static_cast<int>(w), static_cast<int>(h),
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(h_policy, QSizePolicy::Minimum)),
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(v_policy, QSizePolicy::Minimum)));
}

ZEND_METHOD(QSpacerItem, sizeHint)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QSpacerItem, spacer);

	phpqt_return_qsize(return_value, spacer->sizeHint());
}

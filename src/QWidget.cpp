#include "runtime.h"
#include "../stubs/QWidget_arginfo.h"
#include "../stubs/QMainWindow_arginfo.h"
#include "../stubs/QDialog_arginfo.h"

#include <QtCore/QString>
#include <QtCore/QDir>
#include <QtGui/QFont>
#include <QtGui/QCursor>
#include <QtGui/QWindow>
#include <QtGui/QScreen>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLayout>
#include <QtWidgets/QSizePolicy>
#include <QtWidgets/QDialog>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QMessageBox>
#include <QtWidgets/QFileDialog>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QStyle>
#include <QtWidgets/QGraphicsEffect>
#include <QtWidgets/QWidget>

void phpqt_register_QWidget()
{
	phpqt_ce_QWidget = register_class_QWidget(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QWidget);
	phpqt_map_class("QWidget", phpqt_ce_QWidget);

	phpqt_ce_QMainWindow = register_class_QMainWindow(phpqt_ce_QWidget);
	phpqt_object_setup(phpqt_ce_QMainWindow);
	phpqt_map_class("QMainWindow", phpqt_ce_QMainWindow);

	phpqt_ce_QDialog = register_class_QDialog(phpqt_ce_QWidget);
	phpqt_object_setup(phpqt_ce_QDialog);
	phpqt_map_class("QDialog", phpqt_ce_QDialog);

	phpqt_ce_QMessageBox_ButtonRole = register_class_QMessageBox_ButtonRole();
	phpqt_ce_QMessageBox_Icon = register_class_QMessageBox_Icon();
	phpqt_ce_QDir_Filter = register_class_QDir_Filter();
	phpqt_ce_QMessageBox = register_class_QMessageBox(phpqt_ce_QDialog);
	phpqt_object_setup(phpqt_ce_QMessageBox);
	phpqt_map_class("QMessageBox", phpqt_ce_QMessageBox);

	phpqt_ce_QFileDialog_FileMode = register_class_QFileDialog_FileMode();
	phpqt_ce_QFileDialog_AcceptMode = register_class_QFileDialog_AcceptMode();
	phpqt_ce_QFileDialog_Option = register_class_QFileDialog_Option();
	phpqt_ce_QFileDialog = register_class_QFileDialog(phpqt_ce_QDialog);
	phpqt_object_setup(phpqt_ce_QFileDialog);
	phpqt_map_class("QFileDialog", phpqt_ce_QFileDialog);
}

/* ---- QWidget ----------------------------------------------------------- */

ZEND_METHOD(QWidget, __construct)
{
	phpqt_construct_widget<QWidget>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QWidget, createWindowContainer)
{
	zend_object *window_obj;
	zend_object *parent = nullptr;
	zend_object *flags_case = nullptr;
	zend_long flags_long = 0;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 3)
		Z_PARAM_OBJ_OF_CLASS(window_obj, phpqt_ce_QWindow)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QWidget)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(flags_case, phpqt_ce_Qt_WindowType, flags_long)
	ZEND_PARSE_PARAMETERS_END();

	QWindow *window = static_cast<QWindow *>(phpqt_arg(window_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	QWidget *qparent = static_cast<QWidget *>(phpqt_arg(parent, 2, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_box(return_value, QWidget::createWindowContainer(window, qparent,
		Qt::WindowFlags(static_cast<int>(phpqt_enum_value(flags_case, flags_long)))));
}

#define PHPQT_WIDGET_VOID(name, call) \
ZEND_METHOD(QWidget, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_THIS(QWidget, widget); \
	widget->call(); \
}

#define PHPQT_WIDGET_BOOL(name, call) \
ZEND_METHOD(QWidget, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_THIS(QWidget, widget); \
	RETURN_BOOL(widget->call()); \
}

#define PHPQT_WIDGET_INT(name, call) \
ZEND_METHOD(QWidget, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_THIS(QWidget, widget); \
	RETURN_LONG(widget->call()); \
}

PHPQT_WIDGET_VOID(show, show)
PHPQT_WIDGET_VOID(hide, hide)
PHPQT_WIDGET_BOOL(close, close)
PHPQT_WIDGET_BOOL(isVisible, isVisible)
PHPQT_WIDGET_BOOL(isWindow, isWindow)
PHPQT_WIDGET_BOOL(isActiveWindow, isActiveWindow)
PHPQT_WIDGET_VOID(activateWindow, activateWindow)
PHPQT_WIDGET_VOID(setFocus, setFocus)
PHPQT_WIDGET_VOID(clearFocus, clearFocus)
PHPQT_WIDGET_BOOL(hasFocus, hasFocus)
PHPQT_WIDGET_VOID(raise, raise)
PHPQT_WIDGET_VOID(lower, lower)

ZEND_METHOD(QWidget, stackUnder)
{
	zend_object *w_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(w_obj, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QWidget *w = static_cast<QWidget *>(phpqt_arg(w_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->stackUnder(w);
}
PHPQT_WIDGET_INT(width, width)
PHPQT_WIDGET_INT(height, height)

ZEND_METHOD(QWidget, setVisible)
{
	bool visible;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(visible)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setVisible(visible);
}

ZEND_METHOD(QWidget, showFullScreen)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	widget->showFullScreen();
}

ZEND_METHOD(QWidget, showNormal)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	widget->showNormal();
}

ZEND_METHOD(QWidget, isFullScreen)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	RETURN_BOOL(widget->isFullScreen());
}

ZEND_METHOD(QWidget, screen)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->screen());
}

ZEND_METHOD(QWidget, repaint)
{
	zend_object *region_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(region_obj, phpqt_ce_QRegion)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QRegion *region = static_cast<QRegion *>(phpqt_value_arg(region_obj, 1));
	if (region == nullptr) {
		RETURN_THROWS();
	}

	widget->repaint(*region);
}

ZEND_METHOD(QWidget, setGraphicsEffect)
{
	zend_object *effect = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(effect, phpqt_ce_QGraphicsEffect)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QGraphicsEffect *qeffect = static_cast<QGraphicsEffect *>(phpqt_arg(effect, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->setGraphicsEffect(qeffect);
}

ZEND_METHOD(QWidget, graphicsEffect)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->graphicsEffect());
}

ZEND_METHOD(QWidget, windowTitle)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qstring(return_value, widget->windowTitle());
}

ZEND_METHOD(QWidget, setWindowTitle)
{
	zend_string *title;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(title)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setWindowTitle(phpqt_qstring(title));
}

ZEND_METHOD(QWidget, resize)
{
	zend_long w;
	zend_long h;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->resize(static_cast<int>(w), static_cast<int>(h));
}

ZEND_METHOD(QWidget, parentWidget)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->parentWidget());
}

ZEND_METHOD(QWidget, focusWidget)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->focusWidget());
}

ZEND_METHOD(QWidget, nextInFocusChain)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->nextInFocusChain());
}

ZEND_METHOD(QWidget, previousInFocusChain)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->previousInFocusChain());
}

ZEND_METHOD(QWidget, mapFromGlobal)
{
	zend_object *pos_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pos_obj, phpqt_ce_QPointF)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QPointF *pos = static_cast<QPointF *>(phpqt_value_arg(pos_obj, 1));
	if (pos == nullptr) {
		RETURN_THROWS();
	}

	phpqt_return_qpointf(return_value, widget->mapFromGlobal(*pos));
}

ZEND_METHOD(QWidget, mapToGlobal)
{
	zend_object *pos_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(pos_obj, phpqt_ce_QPointF)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QPointF *pos = static_cast<QPointF *>(phpqt_value_arg(pos_obj, 1));
	if (pos == nullptr) {
		RETURN_THROWS();
	}

	phpqt_return_qpointf(return_value, widget->mapToGlobal(*pos));
}

ZEND_METHOD(QWidget, accessibleName)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qstring(return_value, widget->accessibleName());
}

ZEND_METHOD(QWidget, setAccessibleName)
{
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setAccessibleName(phpqt_qstring(name));
}

ZEND_METHOD(QWidget, setAttribute)
{
	zend_object *attribute;
	bool on = true;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(attribute, phpqt_ce_Qt_WidgetAttribute)
		Z_PARAM_OPTIONAL
		Z_PARAM_BOOL(on)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setAttribute(static_cast<Qt::WidgetAttribute>(phpqt_enum_value(attribute, 0)), on);
}

ZEND_METHOD(QWidget, setLayoutDirection)
{
	zend_object *direction;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(direction, phpqt_ce_Qt_LayoutDirection)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setLayoutDirection(static_cast<Qt::LayoutDirection>(phpqt_enum_value(direction, 0)));
}

ZEND_METHOD(QWidget, testAttribute)
{
	zend_object *attribute;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(attribute, phpqt_ce_Qt_WidgetAttribute)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	RETURN_BOOL(widget->testAttribute(static_cast<Qt::WidgetAttribute>(phpqt_enum_value(attribute, 0))));
}

ZEND_METHOD(QWidget, setLayout)
{
	zend_object *layout_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(layout_obj, phpqt_ce_QLayout)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QLayout *layout = static_cast<QLayout *>(phpqt_arg(layout_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->setLayout(layout);
}

ZEND_METHOD(QWidget, layout)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->layout());
}

ZEND_METHOD(QWidget, style)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->style());
}

#define PHPQT_WIDGET_INT2(name, call) \
ZEND_METHOD(QWidget, name) \
{ \
	zend_long a; \
	zend_long b; \
	ZEND_PARSE_PARAMETERS_START(2, 2) \
		Z_PARAM_LONG(a) \
		Z_PARAM_LONG(b) \
	ZEND_PARSE_PARAMETERS_END(); \
	PHPQT_THIS(QWidget, widget); \
	widget->call(static_cast<int>(a), static_cast<int>(b)); \
}

PHPQT_WIDGET_INT2(setMinimumSize, setMinimumSize)
PHPQT_WIDGET_INT2(setFixedSize, setFixedSize)
PHPQT_WIDGET_INT2(move, move)
PHPQT_WIDGET_INT(minimumWidth, minimumWidth)
PHPQT_WIDGET_INT(minimumHeight, minimumHeight)
PHPQT_WIDGET_INT(maximumWidth, maximumWidth)
PHPQT_WIDGET_INT(maximumHeight, maximumHeight)

ZEND_METHOD(QWidget, setMaximumSize)
{
	zend_long maxw;
	zend_long maxh;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(maxw)
		Z_PARAM_LONG(maxh)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	if (!phpqt_long_fits(maxw, INT_MIN, INT_MAX, 1) || !phpqt_long_fits(maxh, INT_MIN, INT_MAX, 2)) {
		RETURN_THROWS();
	}

	widget->setMaximumSize(static_cast<int>(maxw), static_cast<int>(maxh));
}

ZEND_METHOD(QWidget, maximumSize)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qsize(return_value, widget->maximumSize());
}

ZEND_METHOD(QWidget, setMaximumWidth)
{
	zend_long maxw;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(maxw)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	if (!phpqt_long_fits(maxw, INT_MIN, INT_MAX, 1)) {
		RETURN_THROWS();
	}

	widget->setMaximumWidth(static_cast<int>(maxw));
}

ZEND_METHOD(QWidget, setMaximumHeight)
{
	zend_long maxh;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(maxh)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	if (!phpqt_long_fits(maxh, INT_MIN, INT_MAX, 1)) {
		RETURN_THROWS();
	}

	widget->setMaximumHeight(static_cast<int>(maxh));
}
PHPQT_WIDGET_BOOL(isEnabled, isEnabled)
PHPQT_WIDGET_BOOL(autoFillBackground, autoFillBackground)

ZEND_METHOD(QWidget, setAutoFillBackground)
{
	bool enabled;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(enabled)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setAutoFillBackground(enabled);
}

ZEND_METHOD(QWidget, sizeHint)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qsize(return_value, widget->sizeHint());
}

ZEND_METHOD(QWidget, size)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qsize(return_value, widget->size());
}

ZEND_METHOD(QWidget, pos)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qpoint(return_value, widget->pos());
}

ZEND_METHOD(QWidget, geometry)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qrect(return_value, widget->geometry());
}

ZEND_METHOD(QWidget, setGeometry)
{
	zend_long x, y, w, h;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_LONG(x)
		Z_PARAM_LONG(y)
		Z_PARAM_LONG(w)
		Z_PARAM_LONG(h)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setGeometry(static_cast<int>(x), static_cast<int>(y), static_cast<int>(w), static_cast<int>(h));
}

ZEND_METHOD(QWidget, setSizePolicy)
{
	zend_object *horizontal;
	zend_object *vertical;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(horizontal, phpqt_ce_QSizePolicy_Policy)
		Z_PARAM_OBJ_OF_CLASS(vertical, phpqt_ce_QSizePolicy_Policy)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setSizePolicy(QSizePolicy(
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(horizontal, 0)),
		static_cast<QSizePolicy::Policy>(phpqt_enum_value(vertical, 0))));
}

ZEND_METHOD(QWidget, setEnabled)
{
	bool enabled;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(enabled)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setEnabled(enabled);
}

ZEND_METHOD(QWidget, setStyleSheet)
{
	zend_string *sheet;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(sheet)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setStyleSheet(phpqt_qstring(sheet));
}

ZEND_METHOD(QWidget, styleSheet)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qstring(return_value, widget->styleSheet());
}

ZEND_METHOD(QWidget, cursor)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_cursor(return_value, widget->cursor());
}

ZEND_METHOD(QWidget, setCursor)
{
	zend_object *cursor_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(cursor_obj, phpqt_ce_QCursor)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QCursor *cursor = static_cast<QCursor *>(phpqt_value_arg(cursor_obj, 1));
	if (cursor == nullptr) {
		RETURN_THROWS();
	}

	widget->setCursor(*cursor);
}

ZEND_METHOD(QWidget, unsetCursor)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	widget->unsetCursor();
}

ZEND_METHOD(QWidget, setToolTip)
{
	zend_string *tip;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(tip)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setToolTip(phpqt_qstring(tip));
}

ZEND_METHOD(QWidget, toolTip)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_qstring(return_value, widget->toolTip());
}

ZEND_METHOD(QWidget, devicePixelRatioF)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	RETURN_DOUBLE(widget->devicePixelRatioF());
}

ZEND_METHOD(QWidget, setFont)
{
	zend_object *font_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(font_obj, phpqt_ce_QFont)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QFont *font = static_cast<QFont *>(phpqt_value_arg(font_obj, 1));
	if (font == nullptr) {
		RETURN_THROWS();
	}

	widget->setFont(*font);
}

ZEND_METHOD(QWidget, font)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_font(return_value, widget->font());
}

/*
 * QWidget::setParent(QWidget *parent): PHP inheritance keeps QObject::setParent's ?QObject
 * parameter, so a non-widget parent is a TypeError of the native QWidget * parameter.
 */
static bool phpqt_widget_parent(zend_object *parent, uint32_t arg_num)
{
	if (parent != nullptr && !instanceof_function(parent->ce, phpqt_ce_QWidget)) {
		zend_argument_type_error(arg_num, "must be of type ?QWidget, %s given", ZSTR_VAL(parent->ce->name));
		return false;
	}

	return true;
}

ZEND_METHOD(QWidget, setParent)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QObject)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	if (!phpqt_widget_parent(parent, 1)) {
		RETURN_THROWS();
	}

	QWidget *qparent = static_cast<QWidget *>(phpqt_arg(parent, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->setParent(qparent);
}

ZEND_METHOD(QWidget, windowFlags)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	RETURN_LONG(static_cast<zend_long>(widget->windowFlags().toInt()));
}

ZEND_METHOD(QWidget, setWindowFlags)
{
	zend_object *flags_case = nullptr;
	zend_long flags_long = 0;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(flags_case, phpqt_ce_Qt_WindowType, flags_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setWindowFlags(Qt::WindowFlags(static_cast<int>(phpqt_enum_value(flags_case, flags_long))));
}

ZEND_METHOD(QWidget, windowModality)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_enum(return_value, phpqt_ce_Qt_WindowModality, static_cast<zend_long>(widget->windowModality()));
}

ZEND_METHOD(QWidget, setWindowModality)
{
	zend_object *modality;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(modality, phpqt_ce_Qt_WindowModality)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setWindowModality(static_cast<Qt::WindowModality>(phpqt_enum_value(modality, Qt::NonModal)));
}

ZEND_METHOD(QWidget, focusPolicy)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_return_enum(return_value, phpqt_ce_Qt_FocusPolicy, static_cast<zend_long>(widget->focusPolicy()));
}

ZEND_METHOD(QWidget, setFocusPolicy)
{
	zend_object *policy;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(policy, phpqt_ce_Qt_FocusPolicy)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	widget->setFocusPolicy(static_cast<Qt::FocusPolicy>(phpqt_enum_value(policy, Qt::NoFocus)));
}

ZEND_METHOD(QWidget, setTabOrder)
{
	zend_object *first;
	zend_object *second;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(first, phpqt_ce_QWidget)
		Z_PARAM_OBJ_OF_CLASS(second, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();

	QWidget *qfirst = static_cast<QWidget *>(phpqt_arg(first, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	QWidget *qsecond = static_cast<QWidget *>(phpqt_arg(second, 2, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	QWidget::setTabOrder(qfirst, qsecond);
}

ZEND_METHOD(QWidget, insertAction)
{
	zend_object *before;
	zend_object *action;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(before, phpqt_ce_QAction)
		Z_PARAM_OBJ_OF_CLASS(action, phpqt_ce_QAction)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QAction *qbefore = static_cast<QAction *>(phpqt_arg(before, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	QAction *qaction = static_cast<QAction *>(phpqt_arg(action, 2, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->insertAction(qbefore, qaction);
}

ZEND_METHOD(QWidget, removeAction)
{
	zend_object *action;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(action, phpqt_ce_QAction)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QWidget, widget);

	QAction *qaction = static_cast<QAction *>(phpqt_arg(action, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	widget->removeAction(qaction);
}

ZEND_METHOD(QWidget, windowHandle)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->windowHandle());
}

ZEND_METHOD(QWidget, window)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QWidget, widget);

	phpqt_box(return_value, widget->window());
}

/* ---- QMainWindow ------------------------------------------------------- */

ZEND_METHOD(QMainWindow, __construct)
{
	phpqt_construct_widget<QMainWindow>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QMainWindow, menuBar)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMainWindow, window);

	phpqt_box(return_value, window->menuBar());
}

ZEND_METHOD(QMainWindow, setMenuBar)
{
	zend_object *menubar;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(menubar, phpqt_ce_QMenuBar)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMainWindow, window);

	QMenuBar *bar = static_cast<QMenuBar *>(phpqt_arg(menubar, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	window->setMenuBar(bar);
}

ZEND_METHOD(QMainWindow, centralWidget)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMainWindow, window);

	phpqt_box(return_value, window->centralWidget());
}

ZEND_METHOD(QMainWindow, setCentralWidget)
{
	zend_object *widget_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(widget_obj, phpqt_ce_QWidget)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMainWindow, window);

	QWidget *widget = static_cast<QWidget *>(phpqt_arg(widget_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	window->setCentralWidget(widget);
}

ZEND_METHOD(QMainWindow, addToolBar)
{
	zend_object *toolbar_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(toolbar_obj, phpqt_ce_QToolBar)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMainWindow, window);

	QToolBar *toolbar = static_cast<QToolBar *>(phpqt_arg(toolbar_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	window->addToolBar(toolbar);
}

/* ---- QDialog, QMessageBox ---------------------------------------------- */

ZEND_METHOD(QDialog, __construct)
{
	phpqt_construct_widget<QDialog>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QDialog, open)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QDialog, dialog);

	dialog->open();
}

ZEND_METHOD(QDialog, isModal)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QDialog, dialog);

	RETURN_BOOL(dialog->isModal());
}

ZEND_METHOD(QDialog, setModal)
{
	bool modal;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(modal)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QDialog, dialog);

	dialog->setModal(modal);
}

ZEND_METHOD(QDialog, result)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QDialog, dialog);

	RETURN_LONG(dialog->result());
}

ZEND_METHOD(QDialog, done)
{
	zend_long r;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(r)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QDialog, dialog);

	dialog->done(static_cast<int>(r));
}

ZEND_METHOD(QDialog, accept)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QDialog, dialog);

	dialog->accept();
}

ZEND_METHOD(QDialog, reject)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QDialog, dialog);

	dialog->reject();
}

ZEND_METHOD(QMessageBox, __construct)
{
	phpqt_construct_widget<QMessageBox>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QMessageBox, text)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_return_qstring(return_value, box->text());
}

ZEND_METHOD(QMessageBox, setText)
{
	zend_string *text;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(text)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	box->setText(phpqt_qstring(text));
}

ZEND_METHOD(QMessageBox, informativeText)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_return_qstring(return_value, box->informativeText());
}

ZEND_METHOD(QMessageBox, setInformativeText)
{
	zend_string *text;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(text)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	box->setInformativeText(phpqt_qstring(text));
}

ZEND_METHOD(QMessageBox, textFormat)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_return_enum(return_value, phpqt_ce_Qt_TextFormat, static_cast<zend_long>(box->textFormat()));
}

ZEND_METHOD(QMessageBox, setTextFormat)
{
	zend_object *format;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(format, phpqt_ce_Qt_TextFormat)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	box->setTextFormat(static_cast<Qt::TextFormat>(phpqt_enum_value(format, Qt::AutoText)));
}

ZEND_METHOD(QMessageBox, addButton)
{
	zend_string *text;
	zend_object *role;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_STR(text)
		Z_PARAM_OBJ_OF_CLASS(role, phpqt_ce_QMessageBox_ButtonRole)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	phpqt_box(return_value, box->addButton(phpqt_qstring(text), static_cast<QMessageBox::ButtonRole>(phpqt_enum_value(role, QMessageBox::InvalidRole))));
}

ZEND_METHOD(QMessageBox, setDefaultButton)
{
	zend_object *button = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(button, phpqt_ce_QPushButton)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	QPushButton *qbutton = static_cast<QPushButton *>(phpqt_arg(button, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	box->setDefaultButton(qbutton);
}

ZEND_METHOD(QMessageBox, setEscapeButton)
{
	zend_object *button = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(button, phpqt_ce_QAbstractButton)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	QAbstractButton *qbutton = static_cast<QAbstractButton *>(phpqt_arg(button, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	box->setEscapeButton(qbutton);
}

ZEND_METHOD(QMessageBox, clickedButton)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_box(return_value, box->clickedButton());
}

ZEND_METHOD(QMessageBox, icon)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_return_enum(return_value, phpqt_ce_QMessageBox_Icon, static_cast<zend_long>(box->icon()));
}

ZEND_METHOD(QMessageBox, setIcon)
{
	zend_object *icon;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(icon, phpqt_ce_QMessageBox_Icon)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	box->setIcon(static_cast<QMessageBox::Icon>(phpqt_enum_value(icon, QMessageBox::NoIcon)));
}

ZEND_METHOD(QMessageBox, checkBox)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMessageBox, box);

	phpqt_box(return_value, box->checkBox());
}

ZEND_METHOD(QMessageBox, setCheckBox)
{
	zend_object *cb = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(cb, phpqt_ce_QCheckBox)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMessageBox, box);

	QCheckBox *qcb = static_cast<QCheckBox *>(phpqt_arg(cb, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}
	box->setCheckBox(qcb);
}

/* ---- QFileDialog ------------------------------------------------------- */

ZEND_METHOD(QFileDialog, __construct)
{
	zend_object *parent = nullptr;
	zend_string *caption = nullptr;
	zend_string *directory = nullptr;
	zend_string *filter = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 4)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QWidget)
		Z_PARAM_STR(caption)
		Z_PARAM_STR(directory)
		Z_PARAM_STR(filter)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_REQUIRE_MAIN_THREAD();

	/* Qt aborts with qFatal ("Must construct a QApplication before a QWidget"). */
	if (!PHPQT_PROBE_OFF("qapp-file-dialog") && (qobject_cast<QApplication *>(QCoreApplication::instance()) == nullptr)) {
		zend_throw_exception(phpqt_ce_QtException, "QFileDialog needs a QApplication first", 0); /* binding:qapp-file-dialog */
		RETURN_THROWS();
	}

	QWidget *qparent = static_cast<QWidget *>(phpqt_arg(parent, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new QFileDialog(qparent,
		caption != nullptr ? phpqt_qstring(caption) : QString(),
		directory != nullptr ? phpqt_qstring(directory) : QString(),
		filter != nullptr ? phpqt_qstring(filter) : QString()));
}

ZEND_METHOD(QFileDialog, setFileMode)
{
	zend_object *mode;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(mode, phpqt_ce_QFileDialog_FileMode)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->setFileMode(static_cast<QFileDialog::FileMode>(phpqt_enum_value(mode, QFileDialog::AnyFile)));
}

ZEND_METHOD(QFileDialog, setAcceptMode)
{
	zend_object *mode;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(mode, phpqt_ce_QFileDialog_AcceptMode)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->setAcceptMode(static_cast<QFileDialog::AcceptMode>(phpqt_enum_value(mode, QFileDialog::AcceptOpen)));
}

ZEND_METHOD(QFileDialog, setOption)
{
	zend_object *option;
	bool on = true;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(option, phpqt_ce_QFileDialog_Option)
		Z_PARAM_OPTIONAL
		Z_PARAM_BOOL(on)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->setOption(static_cast<QFileDialog::Option>(phpqt_enum_value(option, QFileDialog::ShowDirsOnly)), on);
}

ZEND_METHOD(QFileDialog, setDirectory)
{
	zend_string *directory;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(directory)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->setDirectory(phpqt_qstring(directory));
}

ZEND_METHOD(QFileDialog, selectFile)
{
	zend_string *filename;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(filename)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->selectFile(phpqt_qstring(filename));
}

ZEND_METHOD(QFileDialog, selectedFiles)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QFileDialog, dialog);

	array_init(return_value);
	for (const QString &file : dialog->selectedFiles()) {
		zval entry;
		phpqt_return_qstring(&entry, file);
		add_next_index_zval(return_value, &entry);
	}
}

ZEND_METHOD(QFileDialog, nameFilters)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QFileDialog, dialog);

	array_init(return_value);
	for (const QString &filter : dialog->nameFilters()) {
		zval entry;
		phpqt_return_qstring(&entry, filter);
		add_next_index_zval(return_value, &entry);
	}
}

ZEND_METHOD(QFileDialog, setNameFilters)
{
	HashTable *filters;
	QStringList list;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ARRAY_HT(filters)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	if (!phpqt_string_list(filters, &list, 1)) {
		RETURN_THROWS();
	}
	dialog->setNameFilters(list);
}

ZEND_METHOD(QFileDialog, filter)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QFileDialog, dialog);

	RETURN_LONG(static_cast<zend_long>(dialog->filter().toInt()));
}

ZEND_METHOD(QFileDialog, setFilter)
{
	zend_object *filters_case = nullptr;
	zend_long filters_long = 0;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(filters_case, phpqt_ce_QDir_Filter, filters_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QFileDialog, dialog);

	dialog->setFilter(QDir::Filters(static_cast<int>(phpqt_enum_value(filters_case, filters_long))));
}

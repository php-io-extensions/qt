#include "qtext.h"

#include <QtGui/QBrush>
#include <QtGui/QColor>
#include <QtGui/QPalette>
#include <QtGui/QTextBlock>
#include <QtGui/QTextCharFormat>
#include <QtGui/QTextDocument>
#include <QtGui/QTextFormat>
#include <QtGui/QTextLayout>
#include <QtGui/QTextOption>

/* After the Qt headers: the class constant spells QTextFormat::FullWidthSelection. */
#include "../stubs/QText_arginfo.h"

static_assert(QTextCursor::MoveAnchor == 0 && QTextCursor::KeepAnchor == 1,
	"QTextCursor::MoveMode values differ from the stub's QTextCursor\\MoveMode enum");

static_assert(QTextCursor::NoMove == 0 && QTextCursor::Start == 1 && QTextCursor::Up == 2 &&
	QTextCursor::StartOfLine == 3 && QTextCursor::StartOfBlock == 4 && QTextCursor::StartOfWord == 5 &&
	QTextCursor::PreviousBlock == 6 && QTextCursor::PreviousCharacter == 7 && QTextCursor::PreviousWord == 8 &&
	QTextCursor::Left == 9 && QTextCursor::WordLeft == 10 && QTextCursor::End == 11 &&
	QTextCursor::Down == 12 && QTextCursor::EndOfLine == 13 && QTextCursor::EndOfWord == 14 &&
	QTextCursor::EndOfBlock == 15 && QTextCursor::NextBlock == 16 && QTextCursor::NextCharacter == 17 &&
	QTextCursor::NextWord == 18 && QTextCursor::Right == 19 && QTextCursor::WordRight == 20 &&
	QTextCursor::NextCell == 21 && QTextCursor::PreviousCell == 22 && QTextCursor::NextRow == 23 &&
	QTextCursor::PreviousRow == 24,
	"QTextCursor::MoveOperation values differ from the stub's QTextCursor\\MoveOperation enum");

static void phpqt_destroy_color(void *ptr) { delete static_cast<QColor *>(ptr); }
static void phpqt_destroy_brush(void *ptr) { delete static_cast<QBrush *>(ptr); }
static void phpqt_destroy_palette(void *ptr) { delete static_cast<QPalette *>(ptr); }
static void phpqt_destroy_char_format(void *ptr) { delete static_cast<QTextCharFormat *>(ptr); }
static void phpqt_destroy_text_cursor(void *ptr) { delete static_cast<QTextCursor *>(ptr); }
/* A block is held as a cursor at its start: the cursor follows the document's edits and goes null with it. */
static void phpqt_destroy_text_block(void *ptr) { delete static_cast<QTextCursor *>(ptr); }
static void phpqt_destroy_text_option(void *ptr) { delete static_cast<QTextOption *>(ptr); }

void phpqt_register_QText()
{
	phpqt_ce_QTextCursor_MoveMode = register_class_QTextCursor_MoveMode();
	phpqt_ce_QTextCursor_MoveOperation = register_class_QTextCursor_MoveOperation();

	phpqt_ce_QColor = register_class_QColor();
	phpqt_value_setup(phpqt_ce_QColor);
	phpqt_ce_QBrush = register_class_QBrush();
	phpqt_value_setup(phpqt_ce_QBrush);
	phpqt_ce_QPalette_ColorRole = register_class_QPalette_ColorRole();
	phpqt_ce_QPalette_ColorGroup = register_class_QPalette_ColorGroup();
	phpqt_ce_QPalette = register_class_QPalette();
	phpqt_value_setup(phpqt_ce_QPalette);
	phpqt_ce_QTextFormat = register_class_QTextFormat();
	phpqt_ce_QTextCharFormat = register_class_QTextCharFormat();
	phpqt_value_setup(phpqt_ce_QTextCharFormat);
	phpqt_ce_QTextCursor = register_class_QTextCursor();
	phpqt_value_setup(phpqt_ce_QTextCursor);
	phpqt_ce_QTextBlock = register_class_QTextBlock();
	phpqt_value_setup(phpqt_ce_QTextBlock);
	phpqt_ce_QTextEdit_ExtraSelection = register_class_QTextEdit_ExtraSelection();
	/* A layout is held as its block is: a cursor at the block's start (phpqt_destroy_text_block). */
	phpqt_ce_QTextLayout = register_class_QTextLayout();
	phpqt_value_setup(phpqt_ce_QTextLayout);
	phpqt_ce_QTextLayout_FormatRange = register_class_QTextLayout_FormatRange();
	phpqt_ce_QTextOption = register_class_QTextOption();
	phpqt_value_setup(phpqt_ce_QTextOption);

	phpqt_ce_QTextDocument = register_class_QTextDocument(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QTextDocument);
	phpqt_map_class("QTextDocument", phpqt_ce_QTextDocument);
}

void phpqt_return_color(zval *rv, const QColor &color)
{
	object_init_ex(rv, phpqt_ce_QColor);
	phpqt_value_hold(Z_OBJ_P(rv), new QColor(color), true, phpqt_destroy_color);
}

void phpqt_return_brush(zval *rv, const QBrush &brush)
{
	object_init_ex(rv, phpqt_ce_QBrush);
	phpqt_value_hold(Z_OBJ_P(rv), new QBrush(brush), true, phpqt_destroy_brush);
}

static void phpqt_return_char_format(zval *rv, const QTextCharFormat &format)
{
	object_init_ex(rv, phpqt_ce_QTextCharFormat);
	phpqt_value_hold(Z_OBJ_P(rv), new QTextCharFormat(format), true, phpqt_destroy_char_format);
}

static void phpqt_return_text_block(zval *rv, const QTextBlock &block)
{
	object_init_ex(rv, phpqt_ce_QTextBlock);
	/* Qt's invalid block may still name its document; a cursor there would land on block 0, so it is the null cursor. */
	phpqt_value_hold(Z_OBJ_P(rv), block.isValid() ? new QTextCursor(block) : new QTextCursor(), true, phpqt_destroy_text_block);
}

void phpqt_return_text_cursor(zval *rv, const QTextCursor &cursor)
{
	object_init_ex(rv, phpqt_ce_QTextCursor);
	phpqt_value_hold(Z_OBJ_P(rv), new QTextCursor(cursor), true, phpqt_destroy_text_cursor);
}

/* The struct's two fields, each a copy of Qt's, as the PHP object's properties. */
static void phpqt_extra_selection_fields(zend_object *obj, zval *cursor, zval *format)
{
	zend_update_property(phpqt_ce_QTextEdit_ExtraSelection, obj, "cursor", sizeof("cursor") - 1, cursor);
	zend_update_property(phpqt_ce_QTextEdit_ExtraSelection, obj, "format", sizeof("format") - 1, format);
}

void phpqt_return_extra_selection(zval *rv, const QTextEdit::ExtraSelection &selection)
{
	zval cursor, format;

	object_init_ex(rv, phpqt_ce_QTextEdit_ExtraSelection);
	phpqt_return_text_cursor(&cursor, selection.cursor);
	phpqt_return_char_format(&format, selection.format);
	phpqt_extra_selection_fields(Z_OBJ_P(rv), &cursor, &format);
	zval_ptr_dtor(&cursor);
	zval_ptr_dtor(&format);
}

/* ---- QColor ------------------------------------------------------------ */

ZEND_METHOD(QColor, __construct)
{
	zend_long parts[4] = {0, 0, 0, 255};

	ZEND_PARSE_PARAMETERS_START(3, 4)
		Z_PARAM_LONG(parts[0])
		Z_PARAM_LONG(parts[1])
		Z_PARAM_LONG(parts[2])
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(parts[3])
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}
	for (int i = 0; i < 4; i++) {
		if (!phpqt_long_fits(parts[i], INT_MIN, INT_MAX, (uint32_t) i + 1)) {
			RETURN_THROWS();
		}
	}

	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QColor((int) parts[0], (int) parts[1], (int) parts[2], (int) parts[3]), true, phpqt_destroy_color);
}

#define PHPQT_COLOR_PART(name) \
ZEND_METHOD(QColor, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_VALUE_THIS(QColor, color); \
	RETURN_LONG(color->name()); \
}

PHPQT_COLOR_PART(red)
PHPQT_COLOR_PART(green)
PHPQT_COLOR_PART(blue)
PHPQT_COLOR_PART(alpha)

ZEND_METHOD(QColor, isValid)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QColor, color);

	RETURN_BOOL(color->isValid());
}

/* ---- QBrush ------------------------------------------------------------ */

ZEND_METHOD(QBrush, __construct)
{
	zend_object *color_obj;
	zend_object *style = nullptr;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(color_obj, phpqt_ce_QColor)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(style, phpqt_ce_Qt_BrushStyle)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}
	QColor *color = static_cast<QColor *>(phpqt_value_arg(color_obj, 1));
	if (color == nullptr) {
		RETURN_THROWS();
	}

	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QBrush(*color, static_cast<Qt::BrushStyle>(phpqt_enum_value(style, Qt::SolidPattern))),
		true, phpqt_destroy_brush);
}

ZEND_METHOD(QBrush, style)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QBrush, brush);

	phpqt_return_enum(return_value, phpqt_ce_Qt_BrushStyle, static_cast<zend_long>(brush->style()));
}

ZEND_METHOD(QBrush, color)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QBrush, brush);

	phpqt_return_color(return_value, brush->color());
}

/* ---- QPalette ----------------------------------------------------------- */

void phpqt_return_palette(zval *rv, const QPalette &palette)
{
	object_init_ex(rv, phpqt_ce_QPalette);
	phpqt_value_hold(Z_OBJ_P(rv), new QPalette(palette), true, phpqt_destroy_palette);
}

/* Private: a palette comes from QGuiApplication::palette(). */
ZEND_METHOD(QPalette, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QPalette, color)
{
	zend_object *role;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(role, phpqt_ce_QPalette_ColorRole)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QPalette, palette);

	phpqt_return_color(return_value, palette->color(static_cast<QPalette::ColorRole>(phpqt_enum_value(role, QPalette::NoRole))));
}

ZEND_METHOD(QPalette, setColor)
{
	zend_object *group;
	zend_object *role;
	zend_object *color_obj;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(group, phpqt_ce_QPalette_ColorGroup)
		Z_PARAM_OBJ_OF_CLASS(role, phpqt_ce_QPalette_ColorRole)
		Z_PARAM_OBJ_OF_CLASS(color_obj, phpqt_ce_QColor)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QPalette, palette);

	QColor *color = static_cast<QColor *>(phpqt_value_arg(color_obj, 3));
	palette->setColor(static_cast<QPalette::ColorGroup>(phpqt_enum_value(group, QPalette::Active)),
		static_cast<QPalette::ColorRole>(phpqt_enum_value(role, QPalette::NoRole)), *color);
}

ZEND_METHOD(QPalette, currentColorGroup)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QPalette, palette);

	phpqt_return_enum(return_value, phpqt_ce_QPalette_ColorGroup, static_cast<zend_long>(palette->currentColorGroup()));
}

ZEND_METHOD(QPalette, setCurrentColorGroup)
{
	zend_object *group;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(group, phpqt_ce_QPalette_ColorGroup)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QPalette, palette);

	palette->setCurrentColorGroup(static_cast<QPalette::ColorGroup>(phpqt_enum_value(group, QPalette::Active)));
}

/* ---- QTextFormat (property ids) ---------------------------------------- */

/* Private: the class holds QTextFormat's property ids; formats are QTextCharFormat values. */
ZEND_METHOD(QTextFormat, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

/* ---- QTextCharFormat --------------------------------------------------- */

ZEND_METHOD(QTextCharFormat, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}
	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QTextCharFormat(), true, phpqt_destroy_char_format);
}

#define PHPQT_FORMAT_BRUSH(setter, getter) \
ZEND_METHOD(QTextCharFormat, setter) \
{ \
	zend_object *brush_obj; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_OBJ_OF_CLASS(brush_obj, phpqt_ce_QBrush) \
	ZEND_PARSE_PARAMETERS_END(); \
	PHPQT_VALUE_THIS(QTextCharFormat, format); \
	QBrush *brush = static_cast<QBrush *>(phpqt_value_arg(brush_obj, 1)); \
	if (brush == nullptr) { \
		RETURN_THROWS(); \
	} \
	format->setter(*brush); \
} \
ZEND_METHOD(QTextCharFormat, getter) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_VALUE_THIS(QTextCharFormat, format); \
	phpqt_return_brush(return_value, format->getter()); \
}

PHPQT_FORMAT_BRUSH(setForeground, foreground)
PHPQT_FORMAT_BRUSH(setBackground, background)

ZEND_METHOD(QTextCharFormat, setProperty)
{
	zend_long id;
	zval *value;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(id)
		Z_PARAM_ZVAL(value)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCharFormat, format);

	/* QTextFormat stores and reads its int properties as QMetaType::Int (intProperty() is 0 for a qlonglong). */
	bool as_int = Z_TYPE_P(value) == IS_LONG && Z_LVAL_P(value) >= INT_MIN && Z_LVAL_P(value) <= INT_MAX;
	QVariant variant;
	if (!phpqt_long_fits(id, INT_MIN, INT_MAX, 1)
		|| !phpqt_zval_to_variant(value, as_int ? QMetaType::fromType<int>() : QMetaType(), &variant, 2)) {
		RETURN_THROWS();
	}
	format->setProperty((int) id, variant);
}

ZEND_METHOD(QTextCharFormat, boolProperty)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCharFormat, format);

	RETURN_BOOL(format->boolProperty((int) id));
}

ZEND_METHOD(QTextCharFormat, intProperty)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCharFormat, format);

	RETURN_LONG(format->intProperty((int) id));
}

ZEND_METHOD(QTextCharFormat, hasProperty)
{
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCharFormat, format);

	RETURN_BOOL(format->hasProperty((int) id));
}

/* ---- QTextCursor ------------------------------------------------------- */

ZEND_METHOD(QTextCursor, __construct)
{
	zend_object *document_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(document_obj, phpqt_ce_QTextDocument)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}
	QTextDocument *document = static_cast<QTextDocument *>(phpqt_arg(document_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QTextCursor(document), true, phpqt_destroy_text_cursor);
}

ZEND_METHOD(QTextCursor, setPosition)
{
	zend_long position;
	zend_object *mode = nullptr;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_LONG(position)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(mode, phpqt_ce_QTextCursor_MoveMode)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCursor, cursor);
	if (!phpqt_long_fits(position, INT_MIN, INT_MAX, 1)) {
		RETURN_THROWS();
	}

	cursor->setPosition((int) position, static_cast<QTextCursor::MoveMode>(phpqt_enum_value(mode, QTextCursor::MoveAnchor)));
}

ZEND_METHOD(QTextCursor, movePosition)
{
	zend_object *op;
	zend_object *mode = nullptr;
	zend_long n = 1;

	ZEND_PARSE_PARAMETERS_START(1, 3)
		Z_PARAM_OBJ_OF_CLASS(op, phpqt_ce_QTextCursor_MoveOperation)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(mode, phpqt_ce_QTextCursor_MoveMode)
		Z_PARAM_LONG(n)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCursor, cursor);
	if (!phpqt_long_fits(n, INT_MIN, INT_MAX, 3)) {
		RETURN_THROWS();
	}

	RETURN_BOOL(cursor->movePosition(
		static_cast<QTextCursor::MoveOperation>(phpqt_enum_value(op, QTextCursor::NoMove)),
		static_cast<QTextCursor::MoveMode>(phpqt_enum_value(mode, QTextCursor::MoveAnchor)),
		(int) n));
}

#define PHPQT_CURSOR_INT(name) \
ZEND_METHOD(QTextCursor, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_VALUE_THIS(QTextCursor, cursor); \
	RETURN_LONG(cursor->name()); \
}

PHPQT_CURSOR_INT(position)
PHPQT_CURSOR_INT(anchor)
PHPQT_CURSOR_INT(selectionStart)
PHPQT_CURSOR_INT(selectionEnd)

ZEND_METHOD(QTextCursor, hasSelection)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextCursor, cursor);

	RETURN_BOOL(cursor->hasSelection());
}

ZEND_METHOD(QTextCursor, isNull)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextCursor, cursor);

	RETURN_BOOL(cursor->isNull());
}

/* ---- QTextBlock -------------------------------------------------------- */

/* Private: QTextDocument::findBlockByNumber() hands blocks out. */
ZEND_METHOD(QTextBlock, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

#define PHPQT_BLOCK_INT(name) \
ZEND_METHOD(QTextBlock, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_VALUE_THIS(QTextCursor, start); \
	RETURN_LONG(start->block().name()); \
}

PHPQT_BLOCK_INT(position)
PHPQT_BLOCK_INT(length)
PHPQT_BLOCK_INT(blockNumber)
PHPQT_BLOCK_INT(firstLineNumber)

ZEND_METHOD(QTextBlock, isValid)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextCursor, start);

	RETURN_BOOL(start->block().isValid());
}

ZEND_METHOD(QTextBlock, layout)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextCursor, start);

	if (start->block().layout() == nullptr) {
		RETURN_NULL();
	}
	object_init_ex(return_value, phpqt_ce_QTextLayout);
	phpqt_value_hold(Z_OBJ_P(return_value), new QTextCursor(*start), true, phpqt_destroy_text_block);
}

/* ---- QTextLayout ------------------------------------------------------- */

/* Private: QTextBlock::layout() hands layouts out. */
ZEND_METHOD(QTextLayout, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QTextLayout, setFormats)
{
	HashTable *overrides;
	zval *entry;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ARRAY_HT(overrides)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextCursor, start);

	QList<QTextLayout::FormatRange> list;
	ZEND_HASH_FOREACH_VAL(overrides, entry) {
		ZVAL_DEREF(entry);
		/* Entries that are not QTextLayout\FormatRange are left out. */
		if (Z_TYPE_P(entry) != IS_OBJECT || !instanceof_function(Z_OBJCE_P(entry), phpqt_ce_QTextLayout_FormatRange)) {
			continue;
		}
		zval *fields[3];
		const char *names[3] = {"start", "length", "format"};
		for (int i = 0; i < 3; i++) {
			fields[i] = zend_read_property(phpqt_ce_QTextLayout_FormatRange, Z_OBJ_P(entry), names[i], strlen(names[i]), false, nullptr);
			if (EG(exception) != nullptr) {
				RETURN_THROWS();
			}
		}
		if (!phpqt_long_fits(Z_LVAL_P(fields[0]), INT_MIN, INT_MAX, 1) || !phpqt_long_fits(Z_LVAL_P(fields[1]), INT_MIN, INT_MAX, 1)) {
			RETURN_THROWS();
		}
		QTextCharFormat *format = static_cast<QTextCharFormat *>(phpqt_value_arg(Z_OBJ_P(fields[2]), 1));
		if (format == nullptr) {
			RETURN_THROWS();
		}
		list.append(QTextLayout::FormatRange{(int) Z_LVAL_P(fields[0]), (int) Z_LVAL_P(fields[1]), *format});
	} ZEND_HASH_FOREACH_END();

	QTextLayout *layout = start->block().layout();
	if (layout != nullptr) {
		layout->setFormats(list);
	}
}

ZEND_METHOD(QTextLayout, formats)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextCursor, start);

	QTextLayout *layout = start->block().layout();
	const QList<QTextLayout::FormatRange> list = layout != nullptr ? layout->formats() : QList<QTextLayout::FormatRange>();
	array_init_size(return_value, (uint32_t) list.size());
	for (const QTextLayout::FormatRange &range : list) {
		zval boxed, format;
		object_init_ex(&boxed, phpqt_ce_QTextLayout_FormatRange);
		phpqt_return_char_format(&format, range.format);
		zend_update_property_long(phpqt_ce_QTextLayout_FormatRange, Z_OBJ(boxed), "start", sizeof("start") - 1, range.start);
		zend_update_property_long(phpqt_ce_QTextLayout_FormatRange, Z_OBJ(boxed), "length", sizeof("length") - 1, range.length);
		zend_update_property(phpqt_ce_QTextLayout_FormatRange, Z_OBJ(boxed), "format", sizeof("format") - 1, &format);
		zval_ptr_dtor(&format);
		add_next_index_zval(return_value, &boxed);
	}
}

/* ---- QTextLayout\FormatRange ------------------------------------------- */

ZEND_METHOD(QTextLayout_FormatRange, __construct)
{
	zend_long start, length;
	zval *format;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(start)
		Z_PARAM_LONG(length)
		Z_PARAM_OBJECT_OF_CLASS(format, phpqt_ce_QTextCharFormat)
	ZEND_PARSE_PARAMETERS_END();

	zend_update_property_long(phpqt_ce_QTextLayout_FormatRange, Z_OBJ_P(ZEND_THIS), "start", sizeof("start") - 1, start);
	zend_update_property_long(phpqt_ce_QTextLayout_FormatRange, Z_OBJ_P(ZEND_THIS), "length", sizeof("length") - 1, length);
	zend_update_property(phpqt_ce_QTextLayout_FormatRange, Z_OBJ_P(ZEND_THIS), "format", sizeof("format") - 1, format);
}

/* ---- QTextEdit\ExtraSelection ------------------------------------------ */

ZEND_METHOD(QTextEdit_ExtraSelection, __construct)
{
	zval *cursor, *format;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(cursor, phpqt_ce_QTextCursor)
		Z_PARAM_OBJECT_OF_CLASS(format, phpqt_ce_QTextCharFormat)
	ZEND_PARSE_PARAMETERS_END();

	phpqt_extra_selection_fields(Z_OBJ_P(ZEND_THIS), cursor, format);
}

/* ---- QTextDocument ----------------------------------------------------- */

/* Private: a text edit's own, QPlainTextEdit::document(). */
ZEND_METHOD(QTextDocument, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QTextDocument, findBlockByNumber)
{
	zend_long number;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(number)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QTextDocument, document);
	if (!phpqt_long_fits(number, INT_MIN, INT_MAX, 1)) {
		RETURN_THROWS();
	}

	phpqt_return_text_block(return_value, document->findBlockByNumber((int) number));
}

ZEND_METHOD(QTextDocument, blockCount)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QTextDocument, document);

	RETURN_LONG(document->blockCount());
}

ZEND_METHOD(QTextDocument, characterCount)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QTextDocument, document);

	RETURN_LONG(document->characterCount());
}

ZEND_METHOD(QTextDocument, defaultTextOption)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QTextDocument, document);

	object_init_ex(return_value, phpqt_ce_QTextOption);
	phpqt_value_hold(Z_OBJ_P(return_value), new QTextOption(document->defaultTextOption()), true, phpqt_destroy_text_option);
}

ZEND_METHOD(QTextDocument, setDefaultTextOption)
{
	zend_object *option_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(option_obj, phpqt_ce_QTextOption)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QTextDocument, document);

	QTextOption *option = static_cast<QTextOption *>(phpqt_value_this(option_obj));
	if (option == nullptr) {
		RETURN_THROWS();
	}
	document->setDefaultTextOption(*option);
}

ZEND_METHOD(QTextDocument, markContentsDirty)
{
	zend_long from, length;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(from)
		Z_PARAM_LONG(length)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QTextDocument, document);
	if (!phpqt_long_fits(from, INT_MIN, INT_MAX, 1) || !phpqt_long_fits(length, INT_MIN, INT_MAX, 2)) {
		RETURN_THROWS();
	}

	document->markContentsDirty((int) from, (int) length);
}

/* ---- QTextOption ------------------------------------------------------- */

ZEND_METHOD(QTextOption, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}

	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QTextOption(), true, phpqt_destroy_text_option);
}

ZEND_METHOD(QTextOption, alignment)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QTextOption, option);

	RETURN_LONG(static_cast<zend_long>(option->alignment().toInt()));
}

ZEND_METHOD(QTextOption, setAlignment)
{
	zend_object *alignment_case = nullptr;
	zend_long alignment_long = 0;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(alignment_case, phpqt_ce_Qt_AlignmentFlag, alignment_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QTextOption, option);

	option->setAlignment(Qt::Alignment(static_cast<int>(phpqt_enum_value(alignment_case, alignment_long))));
}

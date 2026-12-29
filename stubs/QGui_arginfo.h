/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: f1611fa52e529c80b2e1b625a6a2fdc3348a28bc */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QInputMethodEvent_Attribute___construct, 0, 0, 4)
	ZEND_ARG_OBJ_INFO(0, type, QInputMethodEvent\\AttributeType, 0)
	ZEND_ARG_TYPE_INFO(0, start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QClipboard___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QClipboard_setText, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, mode, QClipboard\\Mode, 0, "QClipboard\\Mode::CLIPBOARD")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QClipboard_text, 0, 0, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, mode, QClipboard\\Mode, 0, "QClipboard\\Mode::CLIPBOARD")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QClipboard_clear, 0, 0, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, mode, QClipboard\\Mode, 0, "QClipboard\\Mode::CLIPBOARD")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QClipboard_mimeData, 0, 0, QMimeData, 1)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, mode, QClipboard\\Mode, 0, "QClipboard\\Mode::CLIPBOARD")
ZEND_END_ARG_INFO()

#define arginfo_class_QScreen___construct arginfo_class_QClipboard___construct

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QScreen_name, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QScreen_geometry, 0, 0, QRect, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QScreen_devicePixelRatio, 0, 0, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QScreen_refreshRate arginfo_class_QScreen_devicePixelRatio

#define arginfo_class_QMimeData___construct arginfo_class_QClipboard___construct

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QMimeData_hasText, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QMimeData_formats, 0, 0, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QMimeData_hasUrls arginfo_class_QMimeData_hasText

#define arginfo_class_QMimeData_urls arginfo_class_QMimeData_formats

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QMimeData_setUrls, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, urls, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QFile___construct, 0, 0, 1)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QFile_fileName arginfo_class_QScreen_name

#define arginfo_class_QFile_moveToTrash arginfo_class_QMimeData_hasText

#define arginfo_class_QFile_errorString arginfo_class_QScreen_name

#define arginfo_class_QDesktopServices___construct arginfo_class_QClipboard___construct

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QDesktopServices_openUrl, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, url, QUrl, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QFontDatabase___construct arginfo_class_QClipboard___construct

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QFontDatabase_systemFont, 0, 1, QFont, 0)
	ZEND_ARG_OBJ_INFO(0, type, QFontDatabase\\SystemFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QFont___construct, 0, 0, 1)
	ZEND_ARG_TYPE_INFO(0, family, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pointSize, IS_LONG, 0, "-1")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, weight, IS_LONG, 0, "-1")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, italic, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

#define arginfo_class_QFont_family arginfo_class_QScreen_name

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QFont_setFamily, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, family, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QFont_pointSizeF arginfo_class_QScreen_devicePixelRatio

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QFont_setPointSizeF, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, pointSize, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_TYPE_MASK_EX(arginfo_class_QFont_weight, 0, 0, QFont\\Weight, MAY_BE_LONG)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QFont_setWeight, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, weight, QFont\\Weight, MAY_BE_LONG, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QFontMetricsF___construct, 0, 0, 1)
	ZEND_ARG_OBJ_INFO(0, font, QFont, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QFontMetricsF_ascent arginfo_class_QScreen_devicePixelRatio

#define arginfo_class_QFontMetricsF_descent arginfo_class_QScreen_devicePixelRatio

#define arginfo_class_QFontMetricsF_lineSpacing arginfo_class_QScreen_devicePixelRatio

#define arginfo_class_QFontMetricsF_averageCharWidth arginfo_class_QScreen_devicePixelRatio

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QFontMetricsF_horizontalAdvance, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, len, IS_LONG, 0, "-1")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QFontMetricsF_elidedText, 0, 3, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, mode, Qt\\TextElideMode, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, flags, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_QFontInfo___construct arginfo_class_QFontMetricsF___construct

#define arginfo_class_QFontInfo_fixedPitch arginfo_class_QMimeData_hasText

#define arginfo_class_QPixmap___construct arginfo_class_QClipboard___construct

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QPixmap_fromImage, 0, 1, QPixmap, 0)
	ZEND_ARG_OBJ_INFO(0, image, QImage, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, flags, Qt\\ImageConversionFlag, MAY_BE_LONG, "Qt\\ImageConversionFlag::AUTO_COLOR")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QPixmap_load, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, format, IS_STRING, 1, "null")
	ZEND_ARG_OBJ_TYPE_MASK(0, flags, Qt\\ImageConversionFlag, MAY_BE_LONG, "Qt\\ImageConversionFlag::AUTO_COLOR")
ZEND_END_ARG_INFO()

#define arginfo_class_QPixmap_isNull arginfo_class_QMimeData_hasText

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QPixmap_width, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QPixmap_height arginfo_class_QPixmap_width

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QPixmap_scaled, 0, 2, QPixmap, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, aspectRatioMode, Qt\\AspectRatioMode, 0, "Qt\\AspectRatioMode::IGNORE_ASPECT_RATIO")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transformMode, Qt\\TransformationMode, 0, "Qt\\TransformationMode::FAST_TRANSFORMATION")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QPixmap_copy, 0, 0, QPixmap, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, rect, QRect, 1, "null")
ZEND_END_ARG_INFO()

#define arginfo_class_QPixmap_devicePixelRatio arginfo_class_QScreen_devicePixelRatio

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QPixmap_setDevicePixelRatio, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, scaleFactor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QPixmap_fill, 0, 0, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, fillColor, QColor, 0, "new QColor(255, 255, 255)")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QPixmap_toImage, 0, 0, QImage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QIcon___construct, 0, 0, 1)
	ZEND_ARG_OBJ_INFO(0, pixmap, QPixmap, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QIcon_isNull arginfo_class_QMimeData_hasText

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QIcon_pixmap, 0, 1, QPixmap, 0)
	ZEND_ARG_OBJ_INFO(0, size, QSize, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, mode, QIcon\\Mode, 0, "QIcon\\Mode::NORMAL")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, state, QIcon\\State, 0, "QIcon\\State::OFF")
ZEND_END_ARG_INFO()

#if QT_VERSION >= QT_VERSION_CHECK(6, 7, 0)
ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QIcon_fromTheme, 0, 1, QIcon, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, name, QIcon\\ThemeIcon, MAY_BE_STRING, NULL)
ZEND_END_ARG_INFO()
#endif

#if !(QT_VERSION >= QT_VERSION_CHECK(6, 7, 0))
ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QIcon_fromTheme, 0, 1, QIcon, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()
#endif

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QCursor___construct, 0, 0, 1)
	ZEND_ARG_OBJ_INFO(0, shape, Qt\\CursorShape, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QCursor_shape, 0, 0, Qt\\CursorShape, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QImage___construct, 0, 0, 5)
	ZEND_ARG_TYPE_INFO(0, data, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, bytesPerLine, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, format, QImage\\Format, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, cleanupFunction, IS_CALLABLE, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, cleanupInfo, IS_MIXED, 0, "null")
ZEND_END_ARG_INFO()

#define arginfo_class_QImage_isNull arginfo_class_QMimeData_hasText

#define arginfo_class_QImage_width arginfo_class_QPixmap_width

#define arginfo_class_QImage_height arginfo_class_QPixmap_width

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QImage_format, 0, 0, QImage\\Format, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QImage_copy, 0, 0, QImage, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, rect, QRect, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QImage_pixel, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QImage_pixelColor, 0, 2, QColor, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QImage_convertToFormat, 0, 1, QImage, 0)
	ZEND_ARG_OBJ_INFO(0, format, QImage\\Format, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, flags, Qt\\ImageConversionFlag, MAY_BE_LONG, "Qt\\ImageConversionFlag::AUTO_COLOR")
ZEND_END_ARG_INFO()

#define arginfo_class_QImage_constBits arginfo_class_QPixmap_width

#define arginfo_class_QImage_bytesPerLine arginfo_class_QPixmap_width

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QImageReader___construct, 0, 0, 1)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, format, IS_STRING, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QImageReader_setAutoTransform, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, enabled, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QImageReader_read arginfo_class_QPixmap_toImage

#define arginfo_class_QImageReader_errorString arginfo_class_QScreen_name

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QTableWidgetItem___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, text, IS_STRING, 0, "\"\"")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "QTableWidgetItem::TYPE")
ZEND_END_ARG_INFO()

#define arginfo_class_QTableWidgetItem_text arginfo_class_QScreen_name

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTableWidgetItem_setText, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QTableWidgetItem_type arginfo_class_QPixmap_width

#define arginfo_class_QTableWidgetItem_row arginfo_class_QPixmap_width

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QTreeWidgetItem___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "QTreeWidgetItem::TYPE")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_text, 0, 1, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_setText, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QTreeWidgetItem_foreground, 0, 1, QBrush, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_setForeground, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, brush, QBrush, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_data, 0, 2, IS_MIXED, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, role, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_setData, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, role, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_addChild, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, child, QTreeWidgetItem, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QTreeWidgetItem_childCount arginfo_class_QPixmap_width

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QTreeWidgetItem_child, 0, 1, QTreeWidgetItem, 1)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QTreeWidgetItem_parent, 0, 0, QTreeWidgetItem, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_QTreeWidgetItem_isExpanded arginfo_class_QMimeData_hasText

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_setExpanded, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, expand, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QTreeWidgetItem_childIndicatorPolicy, 0, 0, QTreeWidgetItem\\ChildIndicatorPolicy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QTreeWidgetItem_setChildIndicatorPolicy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, policy, QTreeWidgetItem\\ChildIndicatorPolicy, 0)
ZEND_END_ARG_INFO()

ZEND_METHOD(QInputMethodEvent_Attribute, __construct);
ZEND_METHOD(QClipboard, __construct);
ZEND_METHOD(QClipboard, setText);
ZEND_METHOD(QClipboard, text);
ZEND_METHOD(QClipboard, clear);
ZEND_METHOD(QClipboard, mimeData);
ZEND_METHOD(QScreen, __construct);
ZEND_METHOD(QScreen, name);
ZEND_METHOD(QScreen, geometry);
ZEND_METHOD(QScreen, devicePixelRatio);
ZEND_METHOD(QScreen, refreshRate);
ZEND_METHOD(QMimeData, __construct);
ZEND_METHOD(QMimeData, hasText);
ZEND_METHOD(QMimeData, formats);
ZEND_METHOD(QMimeData, hasUrls);
ZEND_METHOD(QMimeData, urls);
ZEND_METHOD(QMimeData, setUrls);
ZEND_METHOD(QFile, __construct);
ZEND_METHOD(QFile, fileName);
ZEND_METHOD(QFile, moveToTrash);
ZEND_METHOD(QFile, errorString);
ZEND_METHOD(QDesktopServices, __construct);
ZEND_METHOD(QDesktopServices, openUrl);
ZEND_METHOD(QFontDatabase, __construct);
ZEND_METHOD(QFontDatabase, systemFont);
ZEND_METHOD(QFont, __construct);
ZEND_METHOD(QFont, family);
ZEND_METHOD(QFont, setFamily);
ZEND_METHOD(QFont, pointSizeF);
ZEND_METHOD(QFont, setPointSizeF);
ZEND_METHOD(QFont, weight);
ZEND_METHOD(QFont, setWeight);
ZEND_METHOD(QFontMetricsF, __construct);
ZEND_METHOD(QFontMetricsF, ascent);
ZEND_METHOD(QFontMetricsF, descent);
ZEND_METHOD(QFontMetricsF, lineSpacing);
ZEND_METHOD(QFontMetricsF, averageCharWidth);
ZEND_METHOD(QFontMetricsF, horizontalAdvance);
ZEND_METHOD(QFontMetricsF, elidedText);
ZEND_METHOD(QFontInfo, __construct);
ZEND_METHOD(QFontInfo, fixedPitch);
ZEND_METHOD(QPixmap, __construct);
ZEND_METHOD(QPixmap, fromImage);
ZEND_METHOD(QPixmap, load);
ZEND_METHOD(QPixmap, isNull);
ZEND_METHOD(QPixmap, width);
ZEND_METHOD(QPixmap, height);
ZEND_METHOD(QPixmap, scaled);
ZEND_METHOD(QPixmap, copy);
ZEND_METHOD(QPixmap, devicePixelRatio);
ZEND_METHOD(QPixmap, setDevicePixelRatio);
ZEND_METHOD(QPixmap, fill);
ZEND_METHOD(QPixmap, toImage);
ZEND_METHOD(QIcon, __construct);
ZEND_METHOD(QIcon, isNull);
ZEND_METHOD(QIcon, pixmap);
#if QT_VERSION >= QT_VERSION_CHECK(6, 7, 0)
ZEND_METHOD(QIcon, fromTheme);
#endif
#if !(QT_VERSION >= QT_VERSION_CHECK(6, 7, 0))
ZEND_METHOD(QIcon, fromTheme);
#endif
ZEND_METHOD(QCursor, __construct);
ZEND_METHOD(QCursor, shape);
ZEND_METHOD(QImage, __construct);
ZEND_METHOD(QImage, isNull);
ZEND_METHOD(QImage, width);
ZEND_METHOD(QImage, height);
ZEND_METHOD(QImage, format);
ZEND_METHOD(QImage, copy);
ZEND_METHOD(QImage, pixel);
ZEND_METHOD(QImage, pixelColor);
ZEND_METHOD(QImage, convertToFormat);
ZEND_METHOD(QImage, constBits);
ZEND_METHOD(QImage, bytesPerLine);
ZEND_METHOD(QImageReader, __construct);
ZEND_METHOD(QImageReader, setAutoTransform);
ZEND_METHOD(QImageReader, read);
ZEND_METHOD(QImageReader, errorString);
ZEND_METHOD(QTableWidgetItem, __construct);
ZEND_METHOD(QTableWidgetItem, text);
ZEND_METHOD(QTableWidgetItem, setText);
ZEND_METHOD(QTableWidgetItem, type);
ZEND_METHOD(QTableWidgetItem, row);
ZEND_METHOD(QTreeWidgetItem, __construct);
ZEND_METHOD(QTreeWidgetItem, text);
ZEND_METHOD(QTreeWidgetItem, setText);
ZEND_METHOD(QTreeWidgetItem, foreground);
ZEND_METHOD(QTreeWidgetItem, setForeground);
ZEND_METHOD(QTreeWidgetItem, data);
ZEND_METHOD(QTreeWidgetItem, setData);
ZEND_METHOD(QTreeWidgetItem, addChild);
ZEND_METHOD(QTreeWidgetItem, childCount);
ZEND_METHOD(QTreeWidgetItem, child);
ZEND_METHOD(QTreeWidgetItem, parent);
ZEND_METHOD(QTreeWidgetItem, isExpanded);
ZEND_METHOD(QTreeWidgetItem, setExpanded);
ZEND_METHOD(QTreeWidgetItem, childIndicatorPolicy);
ZEND_METHOD(QTreeWidgetItem, setChildIndicatorPolicy);

static const zend_function_entry class_QInputMethodEvent_Attribute_methods[] = {
	ZEND_ME(QInputMethodEvent_Attribute, __construct, arginfo_class_QInputMethodEvent_Attribute___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QClipboard_methods[] = {
	ZEND_ME(QClipboard, __construct, arginfo_class_QClipboard___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QClipboard, setText, arginfo_class_QClipboard_setText, ZEND_ACC_PUBLIC)
	ZEND_ME(QClipboard, text, arginfo_class_QClipboard_text, ZEND_ACC_PUBLIC)
	ZEND_ME(QClipboard, clear, arginfo_class_QClipboard_clear, ZEND_ACC_PUBLIC)
	ZEND_ME(QClipboard, mimeData, arginfo_class_QClipboard_mimeData, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QScreen_methods[] = {
	ZEND_ME(QScreen, __construct, arginfo_class_QScreen___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QScreen, name, arginfo_class_QScreen_name, ZEND_ACC_PUBLIC)
	ZEND_ME(QScreen, geometry, arginfo_class_QScreen_geometry, ZEND_ACC_PUBLIC)
	ZEND_ME(QScreen, devicePixelRatio, arginfo_class_QScreen_devicePixelRatio, ZEND_ACC_PUBLIC)
	ZEND_ME(QScreen, refreshRate, arginfo_class_QScreen_refreshRate, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QMimeData_methods[] = {
	ZEND_ME(QMimeData, __construct, arginfo_class_QMimeData___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QMimeData, hasText, arginfo_class_QMimeData_hasText, ZEND_ACC_PUBLIC)
	ZEND_ME(QMimeData, formats, arginfo_class_QMimeData_formats, ZEND_ACC_PUBLIC)
	ZEND_ME(QMimeData, hasUrls, arginfo_class_QMimeData_hasUrls, ZEND_ACC_PUBLIC)
	ZEND_ME(QMimeData, urls, arginfo_class_QMimeData_urls, ZEND_ACC_PUBLIC)
	ZEND_ME(QMimeData, setUrls, arginfo_class_QMimeData_setUrls, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QFile_methods[] = {
	ZEND_ME(QFile, __construct, arginfo_class_QFile___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QFile, fileName, arginfo_class_QFile_fileName, ZEND_ACC_PUBLIC)
	ZEND_ME(QFile, moveToTrash, arginfo_class_QFile_moveToTrash, ZEND_ACC_PUBLIC)
	ZEND_ME(QFile, errorString, arginfo_class_QFile_errorString, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QDesktopServices_methods[] = {
	ZEND_ME(QDesktopServices, __construct, arginfo_class_QDesktopServices___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QDesktopServices, openUrl, arginfo_class_QDesktopServices_openUrl, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_QFontDatabase_methods[] = {
	ZEND_ME(QFontDatabase, __construct, arginfo_class_QFontDatabase___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QFontDatabase, systemFont, arginfo_class_QFontDatabase_systemFont, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_QFont_methods[] = {
	ZEND_ME(QFont, __construct, arginfo_class_QFont___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, family, arginfo_class_QFont_family, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, setFamily, arginfo_class_QFont_setFamily, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, pointSizeF, arginfo_class_QFont_pointSizeF, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, setPointSizeF, arginfo_class_QFont_setPointSizeF, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, weight, arginfo_class_QFont_weight, ZEND_ACC_PUBLIC)
	ZEND_ME(QFont, setWeight, arginfo_class_QFont_setWeight, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QFontMetricsF_methods[] = {
	ZEND_ME(QFontMetricsF, __construct, arginfo_class_QFontMetricsF___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, ascent, arginfo_class_QFontMetricsF_ascent, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, descent, arginfo_class_QFontMetricsF_descent, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, lineSpacing, arginfo_class_QFontMetricsF_lineSpacing, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, averageCharWidth, arginfo_class_QFontMetricsF_averageCharWidth, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, horizontalAdvance, arginfo_class_QFontMetricsF_horizontalAdvance, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontMetricsF, elidedText, arginfo_class_QFontMetricsF_elidedText, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QFontInfo_methods[] = {
	ZEND_ME(QFontInfo, __construct, arginfo_class_QFontInfo___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QFontInfo, fixedPitch, arginfo_class_QFontInfo_fixedPitch, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QPixmap_methods[] = {
	ZEND_ME(QPixmap, __construct, arginfo_class_QPixmap___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, fromImage, arginfo_class_QPixmap_fromImage, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(QPixmap, load, arginfo_class_QPixmap_load, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, isNull, arginfo_class_QPixmap_isNull, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, width, arginfo_class_QPixmap_width, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, height, arginfo_class_QPixmap_height, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, scaled, arginfo_class_QPixmap_scaled, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, copy, arginfo_class_QPixmap_copy, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, devicePixelRatio, arginfo_class_QPixmap_devicePixelRatio, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, setDevicePixelRatio, arginfo_class_QPixmap_setDevicePixelRatio, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, fill, arginfo_class_QPixmap_fill, ZEND_ACC_PUBLIC)
	ZEND_ME(QPixmap, toImage, arginfo_class_QPixmap_toImage, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QIcon_methods[] = {
	ZEND_ME(QIcon, __construct, arginfo_class_QIcon___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QIcon, isNull, arginfo_class_QIcon_isNull, ZEND_ACC_PUBLIC)
	ZEND_ME(QIcon, pixmap, arginfo_class_QIcon_pixmap, ZEND_ACC_PUBLIC)
#if QT_VERSION >= QT_VERSION_CHECK(6, 7, 0)
	ZEND_ME(QIcon, fromTheme, arginfo_class_QIcon_fromTheme, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
#endif
#if !(QT_VERSION >= QT_VERSION_CHECK(6, 7, 0))
	ZEND_ME(QIcon, fromTheme, arginfo_class_QIcon_fromTheme, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
#endif
	ZEND_FE_END
};

static const zend_function_entry class_QCursor_methods[] = {
	ZEND_ME(QCursor, __construct, arginfo_class_QCursor___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QCursor, shape, arginfo_class_QCursor_shape, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QImage_methods[] = {
	ZEND_ME(QImage, __construct, arginfo_class_QImage___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, isNull, arginfo_class_QImage_isNull, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, width, arginfo_class_QImage_width, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, height, arginfo_class_QImage_height, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, format, arginfo_class_QImage_format, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, copy, arginfo_class_QImage_copy, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, pixel, arginfo_class_QImage_pixel, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, pixelColor, arginfo_class_QImage_pixelColor, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, convertToFormat, arginfo_class_QImage_convertToFormat, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, constBits, arginfo_class_QImage_constBits, ZEND_ACC_PUBLIC)
	ZEND_ME(QImage, bytesPerLine, arginfo_class_QImage_bytesPerLine, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QImageReader_methods[] = {
	ZEND_ME(QImageReader, __construct, arginfo_class_QImageReader___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QImageReader, setAutoTransform, arginfo_class_QImageReader_setAutoTransform, ZEND_ACC_PUBLIC)
	ZEND_ME(QImageReader, read, arginfo_class_QImageReader_read, ZEND_ACC_PUBLIC)
	ZEND_ME(QImageReader, errorString, arginfo_class_QImageReader_errorString, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QTableWidgetItem_methods[] = {
	ZEND_ME(QTableWidgetItem, __construct, arginfo_class_QTableWidgetItem___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QTableWidgetItem, text, arginfo_class_QTableWidgetItem_text, ZEND_ACC_PUBLIC)
	ZEND_ME(QTableWidgetItem, setText, arginfo_class_QTableWidgetItem_setText, ZEND_ACC_PUBLIC)
	ZEND_ME(QTableWidgetItem, type, arginfo_class_QTableWidgetItem_type, ZEND_ACC_PUBLIC)
	ZEND_ME(QTableWidgetItem, row, arginfo_class_QTableWidgetItem_row, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QTreeWidgetItem_methods[] = {
	ZEND_ME(QTreeWidgetItem, __construct, arginfo_class_QTreeWidgetItem___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, text, arginfo_class_QTreeWidgetItem_text, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, setText, arginfo_class_QTreeWidgetItem_setText, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, foreground, arginfo_class_QTreeWidgetItem_foreground, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, setForeground, arginfo_class_QTreeWidgetItem_setForeground, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, data, arginfo_class_QTreeWidgetItem_data, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, setData, arginfo_class_QTreeWidgetItem_setData, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, addChild, arginfo_class_QTreeWidgetItem_addChild, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, childCount, arginfo_class_QTreeWidgetItem_childCount, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, child, arginfo_class_QTreeWidgetItem_child, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, parent, arginfo_class_QTreeWidgetItem_parent, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, isExpanded, arginfo_class_QTreeWidgetItem_isExpanded, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, setExpanded, arginfo_class_QTreeWidgetItem_setExpanded, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, childIndicatorPolicy, arginfo_class_QTreeWidgetItem_childIndicatorPolicy, ZEND_ACC_PUBLIC)
	ZEND_ME(QTreeWidgetItem, setChildIndicatorPolicy, arginfo_class_QTreeWidgetItem_setChildIndicatorPolicy, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_QFont_Weight(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QFont\\Weight", IS_LONG, NULL);

	zval enum_case_THIN_value;
	ZVAL_LONG(&enum_case_THIN_value, 100);
	zend_enum_add_case_cstr(class_entry, "THIN", &enum_case_THIN_value);

	zval enum_case_EXTRA_LIGHT_value;
	ZVAL_LONG(&enum_case_EXTRA_LIGHT_value, 200);
	zend_enum_add_case_cstr(class_entry, "EXTRA_LIGHT", &enum_case_EXTRA_LIGHT_value);

	zval enum_case_LIGHT_value;
	ZVAL_LONG(&enum_case_LIGHT_value, 300);
	zend_enum_add_case_cstr(class_entry, "LIGHT", &enum_case_LIGHT_value);

	zval enum_case_NORMAL_value;
	ZVAL_LONG(&enum_case_NORMAL_value, 400);
	zend_enum_add_case_cstr(class_entry, "NORMAL", &enum_case_NORMAL_value);

	zval enum_case_MEDIUM_value;
	ZVAL_LONG(&enum_case_MEDIUM_value, 500);
	zend_enum_add_case_cstr(class_entry, "MEDIUM", &enum_case_MEDIUM_value);

	zval enum_case_DEMI_BOLD_value;
	ZVAL_LONG(&enum_case_DEMI_BOLD_value, 600);
	zend_enum_add_case_cstr(class_entry, "DEMI_BOLD", &enum_case_DEMI_BOLD_value);

	zval enum_case_BOLD_value;
	ZVAL_LONG(&enum_case_BOLD_value, 700);
	zend_enum_add_case_cstr(class_entry, "BOLD", &enum_case_BOLD_value);

	zval enum_case_EXTRA_BOLD_value;
	ZVAL_LONG(&enum_case_EXTRA_BOLD_value, 800);
	zend_enum_add_case_cstr(class_entry, "EXTRA_BOLD", &enum_case_EXTRA_BOLD_value);

	zval enum_case_BLACK_value;
	ZVAL_LONG(&enum_case_BLACK_value, 900);
	zend_enum_add_case_cstr(class_entry, "BLACK", &enum_case_BLACK_value);

	return class_entry;
}

static zend_class_entry *register_class_QFontDatabase_SystemFont(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QFontDatabase\\SystemFont", IS_LONG, NULL);

	zval enum_case_GENERAL_FONT_value;
	ZVAL_LONG(&enum_case_GENERAL_FONT_value, 0);
	zend_enum_add_case_cstr(class_entry, "GENERAL_FONT", &enum_case_GENERAL_FONT_value);

	zval enum_case_FIXED_FONT_value;
	ZVAL_LONG(&enum_case_FIXED_FONT_value, 1);
	zend_enum_add_case_cstr(class_entry, "FIXED_FONT", &enum_case_FIXED_FONT_value);

	zval enum_case_TITLE_FONT_value;
	ZVAL_LONG(&enum_case_TITLE_FONT_value, 2);
	zend_enum_add_case_cstr(class_entry, "TITLE_FONT", &enum_case_TITLE_FONT_value);

	zval enum_case_SMALLEST_READABLE_FONT_value;
	ZVAL_LONG(&enum_case_SMALLEST_READABLE_FONT_value, 3);
	zend_enum_add_case_cstr(class_entry, "SMALLEST_READABLE_FONT", &enum_case_SMALLEST_READABLE_FONT_value);

	return class_entry;
}

static zend_class_entry *register_class_QClipboard_Mode(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QClipboard\\Mode", IS_LONG, NULL);

	zval enum_case_CLIPBOARD_value;
	ZVAL_LONG(&enum_case_CLIPBOARD_value, 0);
	zend_enum_add_case_cstr(class_entry, "CLIPBOARD", &enum_case_CLIPBOARD_value);

	zval enum_case_SELECTION_value;
	ZVAL_LONG(&enum_case_SELECTION_value, 1);
	zend_enum_add_case_cstr(class_entry, "SELECTION", &enum_case_SELECTION_value);

	zval enum_case_FIND_BUFFER_value;
	ZVAL_LONG(&enum_case_FIND_BUFFER_value, 2);
	zend_enum_add_case_cstr(class_entry, "FIND_BUFFER", &enum_case_FIND_BUFFER_value);

	return class_entry;
}

static zend_class_entry *register_class_QInputMethodEvent_AttributeType(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QInputMethodEvent\\AttributeType", IS_LONG, NULL);

	zval enum_case_TEXT_FORMAT_value;
	ZVAL_LONG(&enum_case_TEXT_FORMAT_value, 0);
	zend_enum_add_case_cstr(class_entry, "TEXT_FORMAT", &enum_case_TEXT_FORMAT_value);

	zval enum_case_CURSOR_value;
	ZVAL_LONG(&enum_case_CURSOR_value, 1);
	zend_enum_add_case_cstr(class_entry, "CURSOR", &enum_case_CURSOR_value);

	zval enum_case_LANGUAGE_value;
	ZVAL_LONG(&enum_case_LANGUAGE_value, 2);
	zend_enum_add_case_cstr(class_entry, "LANGUAGE", &enum_case_LANGUAGE_value);

	zval enum_case_RUBY_value;
	ZVAL_LONG(&enum_case_RUBY_value, 3);
	zend_enum_add_case_cstr(class_entry, "RUBY", &enum_case_RUBY_value);

	zval enum_case_SELECTION_value;
	ZVAL_LONG(&enum_case_SELECTION_value, 4);
	zend_enum_add_case_cstr(class_entry, "SELECTION", &enum_case_SELECTION_value);

	zval enum_case_MIME_DATA_value;
	ZVAL_LONG(&enum_case_MIME_DATA_value, 5);
	zend_enum_add_case_cstr(class_entry, "MIME_DATA", &enum_case_MIME_DATA_value);

	return class_entry;
}

static zend_class_entry *register_class_QInputMethodEvent_Attribute(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "QInputMethodEvent", "Attribute", class_QInputMethodEvent_Attribute_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_string *property_type_class_QInputMethodEvent_AttributeType = zend_string_init("QInputMethodEvent\\AttributeType", sizeof("QInputMethodEvent\\AttributeType")-1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_QInputMethodEvent_AttributeType, 0, 0));
	zend_string_release(property_type_name);

	zval property_start_default_value;
	ZVAL_UNDEF(&property_start_default_value);
	zend_string *property_start_name = zend_string_init("start", sizeof("start") - 1, 1);
	zend_declare_typed_property(class_entry, property_start_name, &property_start_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_start_name);

	zval property_length_default_value;
	ZVAL_UNDEF(&property_length_default_value);
	zend_string *property_length_name = zend_string_init("length", sizeof("length") - 1, 1);
	zend_declare_typed_property(class_entry, property_length_name, &property_length_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_length_name);

	zval property_value_default_value;
	ZVAL_UNDEF(&property_value_default_value);
	zend_string *property_value_name = zend_string_init("value", sizeof("value") - 1, 1);
	zend_declare_typed_property(class_entry, property_value_name, &property_value_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ANY));
	zend_string_release(property_value_name);

	return class_entry;
}

static zend_class_entry *register_class_QKeySequence_StandardKey(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QKeySequence\\StandardKey", IS_LONG, NULL);

	zval enum_case_UNKNOWN_KEY_value;
	ZVAL_LONG(&enum_case_UNKNOWN_KEY_value, 0);
	zend_enum_add_case_cstr(class_entry, "UNKNOWN_KEY", &enum_case_UNKNOWN_KEY_value);

	zval enum_case_HELP_CONTENTS_value;
	ZVAL_LONG(&enum_case_HELP_CONTENTS_value, 1);
	zend_enum_add_case_cstr(class_entry, "HELP_CONTENTS", &enum_case_HELP_CONTENTS_value);

	zval enum_case_WHATS_THIS_value;
	ZVAL_LONG(&enum_case_WHATS_THIS_value, 2);
	zend_enum_add_case_cstr(class_entry, "WHATS_THIS", &enum_case_WHATS_THIS_value);

	zval enum_case_OPEN_value;
	ZVAL_LONG(&enum_case_OPEN_value, 3);
	zend_enum_add_case_cstr(class_entry, "OPEN", &enum_case_OPEN_value);

	zval enum_case_CLOSE_value;
	ZVAL_LONG(&enum_case_CLOSE_value, 4);
	zend_enum_add_case_cstr(class_entry, "CLOSE", &enum_case_CLOSE_value);

	zval enum_case_SAVE_value;
	ZVAL_LONG(&enum_case_SAVE_value, 5);
	zend_enum_add_case_cstr(class_entry, "SAVE", &enum_case_SAVE_value);

	zval enum_case_NEW_value;
	ZVAL_LONG(&enum_case_NEW_value, 6);
	zend_enum_add_case_cstr(class_entry, "NEW", &enum_case_NEW_value);

	zval enum_case_DELETE_value;
	ZVAL_LONG(&enum_case_DELETE_value, 7);
	zend_enum_add_case_cstr(class_entry, "DELETE", &enum_case_DELETE_value);

	zval enum_case_CUT_value;
	ZVAL_LONG(&enum_case_CUT_value, 8);
	zend_enum_add_case_cstr(class_entry, "CUT", &enum_case_CUT_value);

	zval enum_case_COPY_value;
	ZVAL_LONG(&enum_case_COPY_value, 9);
	zend_enum_add_case_cstr(class_entry, "COPY", &enum_case_COPY_value);

	zval enum_case_PASTE_value;
	ZVAL_LONG(&enum_case_PASTE_value, 10);
	zend_enum_add_case_cstr(class_entry, "PASTE", &enum_case_PASTE_value);

	zval enum_case_UNDO_value;
	ZVAL_LONG(&enum_case_UNDO_value, 11);
	zend_enum_add_case_cstr(class_entry, "UNDO", &enum_case_UNDO_value);

	zval enum_case_REDO_value;
	ZVAL_LONG(&enum_case_REDO_value, 12);
	zend_enum_add_case_cstr(class_entry, "REDO", &enum_case_REDO_value);

	zval enum_case_BACK_value;
	ZVAL_LONG(&enum_case_BACK_value, 13);
	zend_enum_add_case_cstr(class_entry, "BACK", &enum_case_BACK_value);

	zval enum_case_FORWARD_value;
	ZVAL_LONG(&enum_case_FORWARD_value, 14);
	zend_enum_add_case_cstr(class_entry, "FORWARD", &enum_case_FORWARD_value);

	zval enum_case_REFRESH_value;
	ZVAL_LONG(&enum_case_REFRESH_value, 15);
	zend_enum_add_case_cstr(class_entry, "REFRESH", &enum_case_REFRESH_value);

	zval enum_case_ZOOM_IN_value;
	ZVAL_LONG(&enum_case_ZOOM_IN_value, 16);
	zend_enum_add_case_cstr(class_entry, "ZOOM_IN", &enum_case_ZOOM_IN_value);

	zval enum_case_ZOOM_OUT_value;
	ZVAL_LONG(&enum_case_ZOOM_OUT_value, 17);
	zend_enum_add_case_cstr(class_entry, "ZOOM_OUT", &enum_case_ZOOM_OUT_value);

	zval enum_case_PRINT_value;
	ZVAL_LONG(&enum_case_PRINT_value, 18);
	zend_enum_add_case_cstr(class_entry, "PRINT", &enum_case_PRINT_value);

	zval enum_case_ADD_TAB_value;
	ZVAL_LONG(&enum_case_ADD_TAB_value, 19);
	zend_enum_add_case_cstr(class_entry, "ADD_TAB", &enum_case_ADD_TAB_value);

	zval enum_case_NEXT_CHILD_value;
	ZVAL_LONG(&enum_case_NEXT_CHILD_value, 20);
	zend_enum_add_case_cstr(class_entry, "NEXT_CHILD", &enum_case_NEXT_CHILD_value);

	zval enum_case_PREVIOUS_CHILD_value;
	ZVAL_LONG(&enum_case_PREVIOUS_CHILD_value, 21);
	zend_enum_add_case_cstr(class_entry, "PREVIOUS_CHILD", &enum_case_PREVIOUS_CHILD_value);

	zval enum_case_FIND_value;
	ZVAL_LONG(&enum_case_FIND_value, 22);
	zend_enum_add_case_cstr(class_entry, "FIND", &enum_case_FIND_value);

	zval enum_case_FIND_NEXT_value;
	ZVAL_LONG(&enum_case_FIND_NEXT_value, 23);
	zend_enum_add_case_cstr(class_entry, "FIND_NEXT", &enum_case_FIND_NEXT_value);

	zval enum_case_FIND_PREVIOUS_value;
	ZVAL_LONG(&enum_case_FIND_PREVIOUS_value, 24);
	zend_enum_add_case_cstr(class_entry, "FIND_PREVIOUS", &enum_case_FIND_PREVIOUS_value);

	zval enum_case_REPLACE_value;
	ZVAL_LONG(&enum_case_REPLACE_value, 25);
	zend_enum_add_case_cstr(class_entry, "REPLACE", &enum_case_REPLACE_value);

	zval enum_case_SELECT_ALL_value;
	ZVAL_LONG(&enum_case_SELECT_ALL_value, 26);
	zend_enum_add_case_cstr(class_entry, "SELECT_ALL", &enum_case_SELECT_ALL_value);

	zval enum_case_BOLD_value;
	ZVAL_LONG(&enum_case_BOLD_value, 27);
	zend_enum_add_case_cstr(class_entry, "BOLD", &enum_case_BOLD_value);

	zval enum_case_ITALIC_value;
	ZVAL_LONG(&enum_case_ITALIC_value, 28);
	zend_enum_add_case_cstr(class_entry, "ITALIC", &enum_case_ITALIC_value);

	zval enum_case_UNDERLINE_value;
	ZVAL_LONG(&enum_case_UNDERLINE_value, 29);
	zend_enum_add_case_cstr(class_entry, "UNDERLINE", &enum_case_UNDERLINE_value);

	zval enum_case_MOVE_TO_NEXT_CHAR_value;
	ZVAL_LONG(&enum_case_MOVE_TO_NEXT_CHAR_value, 30);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_NEXT_CHAR", &enum_case_MOVE_TO_NEXT_CHAR_value);

	zval enum_case_MOVE_TO_PREVIOUS_CHAR_value;
	ZVAL_LONG(&enum_case_MOVE_TO_PREVIOUS_CHAR_value, 31);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_PREVIOUS_CHAR", &enum_case_MOVE_TO_PREVIOUS_CHAR_value);

	zval enum_case_MOVE_TO_NEXT_WORD_value;
	ZVAL_LONG(&enum_case_MOVE_TO_NEXT_WORD_value, 32);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_NEXT_WORD", &enum_case_MOVE_TO_NEXT_WORD_value);

	zval enum_case_MOVE_TO_PREVIOUS_WORD_value;
	ZVAL_LONG(&enum_case_MOVE_TO_PREVIOUS_WORD_value, 33);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_PREVIOUS_WORD", &enum_case_MOVE_TO_PREVIOUS_WORD_value);

	zval enum_case_MOVE_TO_NEXT_LINE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_NEXT_LINE_value, 34);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_NEXT_LINE", &enum_case_MOVE_TO_NEXT_LINE_value);

	zval enum_case_MOVE_TO_PREVIOUS_LINE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_PREVIOUS_LINE_value, 35);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_PREVIOUS_LINE", &enum_case_MOVE_TO_PREVIOUS_LINE_value);

	zval enum_case_MOVE_TO_NEXT_PAGE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_NEXT_PAGE_value, 36);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_NEXT_PAGE", &enum_case_MOVE_TO_NEXT_PAGE_value);

	zval enum_case_MOVE_TO_PREVIOUS_PAGE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_PREVIOUS_PAGE_value, 37);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_PREVIOUS_PAGE", &enum_case_MOVE_TO_PREVIOUS_PAGE_value);

	zval enum_case_MOVE_TO_START_OF_LINE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_START_OF_LINE_value, 38);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_START_OF_LINE", &enum_case_MOVE_TO_START_OF_LINE_value);

	zval enum_case_MOVE_TO_END_OF_LINE_value;
	ZVAL_LONG(&enum_case_MOVE_TO_END_OF_LINE_value, 39);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_END_OF_LINE", &enum_case_MOVE_TO_END_OF_LINE_value);

	zval enum_case_MOVE_TO_START_OF_BLOCK_value;
	ZVAL_LONG(&enum_case_MOVE_TO_START_OF_BLOCK_value, 40);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_START_OF_BLOCK", &enum_case_MOVE_TO_START_OF_BLOCK_value);

	zval enum_case_MOVE_TO_END_OF_BLOCK_value;
	ZVAL_LONG(&enum_case_MOVE_TO_END_OF_BLOCK_value, 41);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_END_OF_BLOCK", &enum_case_MOVE_TO_END_OF_BLOCK_value);

	zval enum_case_MOVE_TO_START_OF_DOCUMENT_value;
	ZVAL_LONG(&enum_case_MOVE_TO_START_OF_DOCUMENT_value, 42);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_START_OF_DOCUMENT", &enum_case_MOVE_TO_START_OF_DOCUMENT_value);

	zval enum_case_MOVE_TO_END_OF_DOCUMENT_value;
	ZVAL_LONG(&enum_case_MOVE_TO_END_OF_DOCUMENT_value, 43);
	zend_enum_add_case_cstr(class_entry, "MOVE_TO_END_OF_DOCUMENT", &enum_case_MOVE_TO_END_OF_DOCUMENT_value);

	zval enum_case_SELECT_NEXT_CHAR_value;
	ZVAL_LONG(&enum_case_SELECT_NEXT_CHAR_value, 44);
	zend_enum_add_case_cstr(class_entry, "SELECT_NEXT_CHAR", &enum_case_SELECT_NEXT_CHAR_value);

	zval enum_case_SELECT_PREVIOUS_CHAR_value;
	ZVAL_LONG(&enum_case_SELECT_PREVIOUS_CHAR_value, 45);
	zend_enum_add_case_cstr(class_entry, "SELECT_PREVIOUS_CHAR", &enum_case_SELECT_PREVIOUS_CHAR_value);

	zval enum_case_SELECT_NEXT_WORD_value;
	ZVAL_LONG(&enum_case_SELECT_NEXT_WORD_value, 46);
	zend_enum_add_case_cstr(class_entry, "SELECT_NEXT_WORD", &enum_case_SELECT_NEXT_WORD_value);

	zval enum_case_SELECT_PREVIOUS_WORD_value;
	ZVAL_LONG(&enum_case_SELECT_PREVIOUS_WORD_value, 47);
	zend_enum_add_case_cstr(class_entry, "SELECT_PREVIOUS_WORD", &enum_case_SELECT_PREVIOUS_WORD_value);

	zval enum_case_SELECT_NEXT_LINE_value;
	ZVAL_LONG(&enum_case_SELECT_NEXT_LINE_value, 48);
	zend_enum_add_case_cstr(class_entry, "SELECT_NEXT_LINE", &enum_case_SELECT_NEXT_LINE_value);

	zval enum_case_SELECT_PREVIOUS_LINE_value;
	ZVAL_LONG(&enum_case_SELECT_PREVIOUS_LINE_value, 49);
	zend_enum_add_case_cstr(class_entry, "SELECT_PREVIOUS_LINE", &enum_case_SELECT_PREVIOUS_LINE_value);

	zval enum_case_SELECT_NEXT_PAGE_value;
	ZVAL_LONG(&enum_case_SELECT_NEXT_PAGE_value, 50);
	zend_enum_add_case_cstr(class_entry, "SELECT_NEXT_PAGE", &enum_case_SELECT_NEXT_PAGE_value);

	zval enum_case_SELECT_PREVIOUS_PAGE_value;
	ZVAL_LONG(&enum_case_SELECT_PREVIOUS_PAGE_value, 51);
	zend_enum_add_case_cstr(class_entry, "SELECT_PREVIOUS_PAGE", &enum_case_SELECT_PREVIOUS_PAGE_value);

	zval enum_case_SELECT_START_OF_LINE_value;
	ZVAL_LONG(&enum_case_SELECT_START_OF_LINE_value, 52);
	zend_enum_add_case_cstr(class_entry, "SELECT_START_OF_LINE", &enum_case_SELECT_START_OF_LINE_value);

	zval enum_case_SELECT_END_OF_LINE_value;
	ZVAL_LONG(&enum_case_SELECT_END_OF_LINE_value, 53);
	zend_enum_add_case_cstr(class_entry, "SELECT_END_OF_LINE", &enum_case_SELECT_END_OF_LINE_value);

	zval enum_case_SELECT_START_OF_BLOCK_value;
	ZVAL_LONG(&enum_case_SELECT_START_OF_BLOCK_value, 54);
	zend_enum_add_case_cstr(class_entry, "SELECT_START_OF_BLOCK", &enum_case_SELECT_START_OF_BLOCK_value);

	zval enum_case_SELECT_END_OF_BLOCK_value;
	ZVAL_LONG(&enum_case_SELECT_END_OF_BLOCK_value, 55);
	zend_enum_add_case_cstr(class_entry, "SELECT_END_OF_BLOCK", &enum_case_SELECT_END_OF_BLOCK_value);

	zval enum_case_SELECT_START_OF_DOCUMENT_value;
	ZVAL_LONG(&enum_case_SELECT_START_OF_DOCUMENT_value, 56);
	zend_enum_add_case_cstr(class_entry, "SELECT_START_OF_DOCUMENT", &enum_case_SELECT_START_OF_DOCUMENT_value);

	zval enum_case_SELECT_END_OF_DOCUMENT_value;
	ZVAL_LONG(&enum_case_SELECT_END_OF_DOCUMENT_value, 57);
	zend_enum_add_case_cstr(class_entry, "SELECT_END_OF_DOCUMENT", &enum_case_SELECT_END_OF_DOCUMENT_value);

	zval enum_case_DELETE_START_OF_WORD_value;
	ZVAL_LONG(&enum_case_DELETE_START_OF_WORD_value, 58);
	zend_enum_add_case_cstr(class_entry, "DELETE_START_OF_WORD", &enum_case_DELETE_START_OF_WORD_value);

	zval enum_case_DELETE_END_OF_WORD_value;
	ZVAL_LONG(&enum_case_DELETE_END_OF_WORD_value, 59);
	zend_enum_add_case_cstr(class_entry, "DELETE_END_OF_WORD", &enum_case_DELETE_END_OF_WORD_value);

	zval enum_case_DELETE_END_OF_LINE_value;
	ZVAL_LONG(&enum_case_DELETE_END_OF_LINE_value, 60);
	zend_enum_add_case_cstr(class_entry, "DELETE_END_OF_LINE", &enum_case_DELETE_END_OF_LINE_value);

	zval enum_case_INSERT_PARAGRAPH_SEPARATOR_value;
	ZVAL_LONG(&enum_case_INSERT_PARAGRAPH_SEPARATOR_value, 61);
	zend_enum_add_case_cstr(class_entry, "INSERT_PARAGRAPH_SEPARATOR", &enum_case_INSERT_PARAGRAPH_SEPARATOR_value);

	zval enum_case_INSERT_LINE_SEPARATOR_value;
	ZVAL_LONG(&enum_case_INSERT_LINE_SEPARATOR_value, 62);
	zend_enum_add_case_cstr(class_entry, "INSERT_LINE_SEPARATOR", &enum_case_INSERT_LINE_SEPARATOR_value);

	zval enum_case_SAVE_AS_value;
	ZVAL_LONG(&enum_case_SAVE_AS_value, 63);
	zend_enum_add_case_cstr(class_entry, "SAVE_AS", &enum_case_SAVE_AS_value);

	zval enum_case_PREFERENCES_value;
	ZVAL_LONG(&enum_case_PREFERENCES_value, 64);
	zend_enum_add_case_cstr(class_entry, "PREFERENCES", &enum_case_PREFERENCES_value);

	zval enum_case_QUIT_value;
	ZVAL_LONG(&enum_case_QUIT_value, 65);
	zend_enum_add_case_cstr(class_entry, "QUIT", &enum_case_QUIT_value);

	zval enum_case_FULL_SCREEN_value;
	ZVAL_LONG(&enum_case_FULL_SCREEN_value, 66);
	zend_enum_add_case_cstr(class_entry, "FULL_SCREEN", &enum_case_FULL_SCREEN_value);

	zval enum_case_DESELECT_value;
	ZVAL_LONG(&enum_case_DESELECT_value, 67);
	zend_enum_add_case_cstr(class_entry, "DESELECT", &enum_case_DESELECT_value);

	zval enum_case_DELETE_COMPLETE_LINE_value;
	ZVAL_LONG(&enum_case_DELETE_COMPLETE_LINE_value, 68);
	zend_enum_add_case_cstr(class_entry, "DELETE_COMPLETE_LINE", &enum_case_DELETE_COMPLETE_LINE_value);

	zval enum_case_BACKSPACE_value;
	ZVAL_LONG(&enum_case_BACKSPACE_value, 69);
	zend_enum_add_case_cstr(class_entry, "BACKSPACE", &enum_case_BACKSPACE_value);

	zval enum_case_CANCEL_value;
	ZVAL_LONG(&enum_case_CANCEL_value, 70);
	zend_enum_add_case_cstr(class_entry, "CANCEL", &enum_case_CANCEL_value);

	return class_entry;
}

static zend_class_entry *register_class_QIcon_Mode(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QIcon\\Mode", IS_LONG, NULL);

	zval enum_case_NORMAL_value;
	ZVAL_LONG(&enum_case_NORMAL_value, 0);
	zend_enum_add_case_cstr(class_entry, "NORMAL", &enum_case_NORMAL_value);

	zval enum_case_DISABLED_value;
	ZVAL_LONG(&enum_case_DISABLED_value, 1);
	zend_enum_add_case_cstr(class_entry, "DISABLED", &enum_case_DISABLED_value);

	zval enum_case_ACTIVE_value;
	ZVAL_LONG(&enum_case_ACTIVE_value, 2);
	zend_enum_add_case_cstr(class_entry, "ACTIVE", &enum_case_ACTIVE_value);

	zval enum_case_SELECTED_value;
	ZVAL_LONG(&enum_case_SELECTED_value, 3);
	zend_enum_add_case_cstr(class_entry, "SELECTED", &enum_case_SELECTED_value);

	return class_entry;
}

static zend_class_entry *register_class_QIcon_State(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QIcon\\State", IS_LONG, NULL);

	zval enum_case_ON_value;
	ZVAL_LONG(&enum_case_ON_value, 0);
	zend_enum_add_case_cstr(class_entry, "ON", &enum_case_ON_value);

	zval enum_case_OFF_value;
	ZVAL_LONG(&enum_case_OFF_value, 1);
	zend_enum_add_case_cstr(class_entry, "OFF", &enum_case_OFF_value);

	return class_entry;
}

#if QT_VERSION >= QT_VERSION_CHECK(6, 7, 0)
static zend_class_entry *register_class_QIcon_ThemeIcon(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QIcon\\ThemeIcon", IS_LONG, NULL);

	zval enum_case_ADDRESS_BOOK_NEW_value;
	ZVAL_LONG(&enum_case_ADDRESS_BOOK_NEW_value, 0);
	zend_enum_add_case_cstr(class_entry, "ADDRESS_BOOK_NEW", &enum_case_ADDRESS_BOOK_NEW_value);

	zval enum_case_APPLICATION_EXIT_value;
	ZVAL_LONG(&enum_case_APPLICATION_EXIT_value, 1);
	zend_enum_add_case_cstr(class_entry, "APPLICATION_EXIT", &enum_case_APPLICATION_EXIT_value);

	zval enum_case_APPOINTMENT_NEW_value;
	ZVAL_LONG(&enum_case_APPOINTMENT_NEW_value, 2);
	zend_enum_add_case_cstr(class_entry, "APPOINTMENT_NEW", &enum_case_APPOINTMENT_NEW_value);

	zval enum_case_CALL_START_value;
	ZVAL_LONG(&enum_case_CALL_START_value, 3);
	zend_enum_add_case_cstr(class_entry, "CALL_START", &enum_case_CALL_START_value);

	zval enum_case_CALL_STOP_value;
	ZVAL_LONG(&enum_case_CALL_STOP_value, 4);
	zend_enum_add_case_cstr(class_entry, "CALL_STOP", &enum_case_CALL_STOP_value);

	zval enum_case_CONTACT_NEW_value;
	ZVAL_LONG(&enum_case_CONTACT_NEW_value, 5);
	zend_enum_add_case_cstr(class_entry, "CONTACT_NEW", &enum_case_CONTACT_NEW_value);

	zval enum_case_DOCUMENT_NEW_value;
	ZVAL_LONG(&enum_case_DOCUMENT_NEW_value, 6);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_NEW", &enum_case_DOCUMENT_NEW_value);

	zval enum_case_DOCUMENT_OPEN_value;
	ZVAL_LONG(&enum_case_DOCUMENT_OPEN_value, 7);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_OPEN", &enum_case_DOCUMENT_OPEN_value);

	zval enum_case_DOCUMENT_OPEN_RECENT_value;
	ZVAL_LONG(&enum_case_DOCUMENT_OPEN_RECENT_value, 8);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_OPEN_RECENT", &enum_case_DOCUMENT_OPEN_RECENT_value);

	zval enum_case_DOCUMENT_PAGE_SETUP_value;
	ZVAL_LONG(&enum_case_DOCUMENT_PAGE_SETUP_value, 9);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_PAGE_SETUP", &enum_case_DOCUMENT_PAGE_SETUP_value);

	zval enum_case_DOCUMENT_PRINT_value;
	ZVAL_LONG(&enum_case_DOCUMENT_PRINT_value, 10);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_PRINT", &enum_case_DOCUMENT_PRINT_value);

	zval enum_case_DOCUMENT_PRINT_PREVIEW_value;
	ZVAL_LONG(&enum_case_DOCUMENT_PRINT_PREVIEW_value, 11);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_PRINT_PREVIEW", &enum_case_DOCUMENT_PRINT_PREVIEW_value);

	zval enum_case_DOCUMENT_PROPERTIES_value;
	ZVAL_LONG(&enum_case_DOCUMENT_PROPERTIES_value, 12);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_PROPERTIES", &enum_case_DOCUMENT_PROPERTIES_value);

	zval enum_case_DOCUMENT_REVERT_value;
	ZVAL_LONG(&enum_case_DOCUMENT_REVERT_value, 13);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_REVERT", &enum_case_DOCUMENT_REVERT_value);

	zval enum_case_DOCUMENT_SAVE_value;
	ZVAL_LONG(&enum_case_DOCUMENT_SAVE_value, 14);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_SAVE", &enum_case_DOCUMENT_SAVE_value);

	zval enum_case_DOCUMENT_SAVE_AS_value;
	ZVAL_LONG(&enum_case_DOCUMENT_SAVE_AS_value, 15);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_SAVE_AS", &enum_case_DOCUMENT_SAVE_AS_value);

	zval enum_case_DOCUMENT_SEND_value;
	ZVAL_LONG(&enum_case_DOCUMENT_SEND_value, 16);
	zend_enum_add_case_cstr(class_entry, "DOCUMENT_SEND", &enum_case_DOCUMENT_SEND_value);

	zval enum_case_EDIT_CLEAR_value;
	ZVAL_LONG(&enum_case_EDIT_CLEAR_value, 17);
	zend_enum_add_case_cstr(class_entry, "EDIT_CLEAR", &enum_case_EDIT_CLEAR_value);

	zval enum_case_EDIT_COPY_value;
	ZVAL_LONG(&enum_case_EDIT_COPY_value, 18);
	zend_enum_add_case_cstr(class_entry, "EDIT_COPY", &enum_case_EDIT_COPY_value);

	zval enum_case_EDIT_CUT_value;
	ZVAL_LONG(&enum_case_EDIT_CUT_value, 19);
	zend_enum_add_case_cstr(class_entry, "EDIT_CUT", &enum_case_EDIT_CUT_value);

	zval enum_case_EDIT_DELETE_value;
	ZVAL_LONG(&enum_case_EDIT_DELETE_value, 20);
	zend_enum_add_case_cstr(class_entry, "EDIT_DELETE", &enum_case_EDIT_DELETE_value);

	zval enum_case_EDIT_FIND_value;
	ZVAL_LONG(&enum_case_EDIT_FIND_value, 21);
	zend_enum_add_case_cstr(class_entry, "EDIT_FIND", &enum_case_EDIT_FIND_value);

	zval enum_case_EDIT_PASTE_value;
	ZVAL_LONG(&enum_case_EDIT_PASTE_value, 22);
	zend_enum_add_case_cstr(class_entry, "EDIT_PASTE", &enum_case_EDIT_PASTE_value);

	zval enum_case_EDIT_REDO_value;
	ZVAL_LONG(&enum_case_EDIT_REDO_value, 23);
	zend_enum_add_case_cstr(class_entry, "EDIT_REDO", &enum_case_EDIT_REDO_value);

	zval enum_case_EDIT_SELECT_ALL_value;
	ZVAL_LONG(&enum_case_EDIT_SELECT_ALL_value, 24);
	zend_enum_add_case_cstr(class_entry, "EDIT_SELECT_ALL", &enum_case_EDIT_SELECT_ALL_value);

	zval enum_case_EDIT_UNDO_value;
	ZVAL_LONG(&enum_case_EDIT_UNDO_value, 25);
	zend_enum_add_case_cstr(class_entry, "EDIT_UNDO", &enum_case_EDIT_UNDO_value);

	zval enum_case_FOLDER_NEW_value;
	ZVAL_LONG(&enum_case_FOLDER_NEW_value, 26);
	zend_enum_add_case_cstr(class_entry, "FOLDER_NEW", &enum_case_FOLDER_NEW_value);

	zval enum_case_FORMAT_INDENT_LESS_value;
	ZVAL_LONG(&enum_case_FORMAT_INDENT_LESS_value, 27);
	zend_enum_add_case_cstr(class_entry, "FORMAT_INDENT_LESS", &enum_case_FORMAT_INDENT_LESS_value);

	zval enum_case_FORMAT_INDENT_MORE_value;
	ZVAL_LONG(&enum_case_FORMAT_INDENT_MORE_value, 28);
	zend_enum_add_case_cstr(class_entry, "FORMAT_INDENT_MORE", &enum_case_FORMAT_INDENT_MORE_value);

	zval enum_case_FORMAT_JUSTIFY_CENTER_value;
	ZVAL_LONG(&enum_case_FORMAT_JUSTIFY_CENTER_value, 29);
	zend_enum_add_case_cstr(class_entry, "FORMAT_JUSTIFY_CENTER", &enum_case_FORMAT_JUSTIFY_CENTER_value);

	zval enum_case_FORMAT_JUSTIFY_FILL_value;
	ZVAL_LONG(&enum_case_FORMAT_JUSTIFY_FILL_value, 30);
	zend_enum_add_case_cstr(class_entry, "FORMAT_JUSTIFY_FILL", &enum_case_FORMAT_JUSTIFY_FILL_value);

	zval enum_case_FORMAT_JUSTIFY_LEFT_value;
	ZVAL_LONG(&enum_case_FORMAT_JUSTIFY_LEFT_value, 31);
	zend_enum_add_case_cstr(class_entry, "FORMAT_JUSTIFY_LEFT", &enum_case_FORMAT_JUSTIFY_LEFT_value);

	zval enum_case_FORMAT_JUSTIFY_RIGHT_value;
	ZVAL_LONG(&enum_case_FORMAT_JUSTIFY_RIGHT_value, 32);
	zend_enum_add_case_cstr(class_entry, "FORMAT_JUSTIFY_RIGHT", &enum_case_FORMAT_JUSTIFY_RIGHT_value);

	zval enum_case_FORMAT_TEXT_DIRECTION_LTR_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_DIRECTION_LTR_value, 33);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_DIRECTION_LTR", &enum_case_FORMAT_TEXT_DIRECTION_LTR_value);

	zval enum_case_FORMAT_TEXT_DIRECTION_RTL_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_DIRECTION_RTL_value, 34);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_DIRECTION_RTL", &enum_case_FORMAT_TEXT_DIRECTION_RTL_value);

	zval enum_case_FORMAT_TEXT_BOLD_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_BOLD_value, 35);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_BOLD", &enum_case_FORMAT_TEXT_BOLD_value);

	zval enum_case_FORMAT_TEXT_ITALIC_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_ITALIC_value, 36);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_ITALIC", &enum_case_FORMAT_TEXT_ITALIC_value);

	zval enum_case_FORMAT_TEXT_UNDERLINE_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_UNDERLINE_value, 37);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_UNDERLINE", &enum_case_FORMAT_TEXT_UNDERLINE_value);

	zval enum_case_FORMAT_TEXT_STRIKETHROUGH_value;
	ZVAL_LONG(&enum_case_FORMAT_TEXT_STRIKETHROUGH_value, 38);
	zend_enum_add_case_cstr(class_entry, "FORMAT_TEXT_STRIKETHROUGH", &enum_case_FORMAT_TEXT_STRIKETHROUGH_value);

	zval enum_case_GO_DOWN_value;
	ZVAL_LONG(&enum_case_GO_DOWN_value, 39);
	zend_enum_add_case_cstr(class_entry, "GO_DOWN", &enum_case_GO_DOWN_value);

	zval enum_case_GO_HOME_value;
	ZVAL_LONG(&enum_case_GO_HOME_value, 40);
	zend_enum_add_case_cstr(class_entry, "GO_HOME", &enum_case_GO_HOME_value);

	zval enum_case_GO_NEXT_value;
	ZVAL_LONG(&enum_case_GO_NEXT_value, 41);
	zend_enum_add_case_cstr(class_entry, "GO_NEXT", &enum_case_GO_NEXT_value);

	zval enum_case_GO_PREVIOUS_value;
	ZVAL_LONG(&enum_case_GO_PREVIOUS_value, 42);
	zend_enum_add_case_cstr(class_entry, "GO_PREVIOUS", &enum_case_GO_PREVIOUS_value);

	zval enum_case_GO_UP_value;
	ZVAL_LONG(&enum_case_GO_UP_value, 43);
	zend_enum_add_case_cstr(class_entry, "GO_UP", &enum_case_GO_UP_value);

	zval enum_case_HELP_ABOUT_value;
	ZVAL_LONG(&enum_case_HELP_ABOUT_value, 44);
	zend_enum_add_case_cstr(class_entry, "HELP_ABOUT", &enum_case_HELP_ABOUT_value);

	zval enum_case_HELP_FAQ_value;
	ZVAL_LONG(&enum_case_HELP_FAQ_value, 45);
	zend_enum_add_case_cstr(class_entry, "HELP_FAQ", &enum_case_HELP_FAQ_value);

	zval enum_case_INSERT_IMAGE_value;
	ZVAL_LONG(&enum_case_INSERT_IMAGE_value, 46);
	zend_enum_add_case_cstr(class_entry, "INSERT_IMAGE", &enum_case_INSERT_IMAGE_value);

	zval enum_case_INSERT_LINK_value;
	ZVAL_LONG(&enum_case_INSERT_LINK_value, 47);
	zend_enum_add_case_cstr(class_entry, "INSERT_LINK", &enum_case_INSERT_LINK_value);

	zval enum_case_INSERT_TEXT_value;
	ZVAL_LONG(&enum_case_INSERT_TEXT_value, 48);
	zend_enum_add_case_cstr(class_entry, "INSERT_TEXT", &enum_case_INSERT_TEXT_value);

	zval enum_case_LIST_ADD_value;
	ZVAL_LONG(&enum_case_LIST_ADD_value, 49);
	zend_enum_add_case_cstr(class_entry, "LIST_ADD", &enum_case_LIST_ADD_value);

	zval enum_case_LIST_REMOVE_value;
	ZVAL_LONG(&enum_case_LIST_REMOVE_value, 50);
	zend_enum_add_case_cstr(class_entry, "LIST_REMOVE", &enum_case_LIST_REMOVE_value);

	zval enum_case_MAIL_FORWARD_value;
	ZVAL_LONG(&enum_case_MAIL_FORWARD_value, 51);
	zend_enum_add_case_cstr(class_entry, "MAIL_FORWARD", &enum_case_MAIL_FORWARD_value);

	zval enum_case_MAIL_MARK_IMPORTANT_value;
	ZVAL_LONG(&enum_case_MAIL_MARK_IMPORTANT_value, 52);
	zend_enum_add_case_cstr(class_entry, "MAIL_MARK_IMPORTANT", &enum_case_MAIL_MARK_IMPORTANT_value);

	zval enum_case_MAIL_MARK_READ_value;
	ZVAL_LONG(&enum_case_MAIL_MARK_READ_value, 53);
	zend_enum_add_case_cstr(class_entry, "MAIL_MARK_READ", &enum_case_MAIL_MARK_READ_value);

	zval enum_case_MAIL_MARK_UNREAD_value;
	ZVAL_LONG(&enum_case_MAIL_MARK_UNREAD_value, 54);
	zend_enum_add_case_cstr(class_entry, "MAIL_MARK_UNREAD", &enum_case_MAIL_MARK_UNREAD_value);

	zval enum_case_MAIL_MESSAGE_NEW_value;
	ZVAL_LONG(&enum_case_MAIL_MESSAGE_NEW_value, 55);
	zend_enum_add_case_cstr(class_entry, "MAIL_MESSAGE_NEW", &enum_case_MAIL_MESSAGE_NEW_value);

	zval enum_case_MAIL_REPLY_ALL_value;
	ZVAL_LONG(&enum_case_MAIL_REPLY_ALL_value, 56);
	zend_enum_add_case_cstr(class_entry, "MAIL_REPLY_ALL", &enum_case_MAIL_REPLY_ALL_value);

	zval enum_case_MAIL_REPLY_SENDER_value;
	ZVAL_LONG(&enum_case_MAIL_REPLY_SENDER_value, 57);
	zend_enum_add_case_cstr(class_entry, "MAIL_REPLY_SENDER", &enum_case_MAIL_REPLY_SENDER_value);

	zval enum_case_MAIL_SEND_value;
	ZVAL_LONG(&enum_case_MAIL_SEND_value, 58);
	zend_enum_add_case_cstr(class_entry, "MAIL_SEND", &enum_case_MAIL_SEND_value);

	zval enum_case_MEDIA_EJECT_value;
	ZVAL_LONG(&enum_case_MEDIA_EJECT_value, 59);
	zend_enum_add_case_cstr(class_entry, "MEDIA_EJECT", &enum_case_MEDIA_EJECT_value);

	zval enum_case_MEDIA_PLAYBACK_PAUSE_value;
	ZVAL_LONG(&enum_case_MEDIA_PLAYBACK_PAUSE_value, 60);
	zend_enum_add_case_cstr(class_entry, "MEDIA_PLAYBACK_PAUSE", &enum_case_MEDIA_PLAYBACK_PAUSE_value);

	zval enum_case_MEDIA_PLAYBACK_START_value;
	ZVAL_LONG(&enum_case_MEDIA_PLAYBACK_START_value, 61);
	zend_enum_add_case_cstr(class_entry, "MEDIA_PLAYBACK_START", &enum_case_MEDIA_PLAYBACK_START_value);

	zval enum_case_MEDIA_PLAYBACK_STOP_value;
	ZVAL_LONG(&enum_case_MEDIA_PLAYBACK_STOP_value, 62);
	zend_enum_add_case_cstr(class_entry, "MEDIA_PLAYBACK_STOP", &enum_case_MEDIA_PLAYBACK_STOP_value);

	zval enum_case_MEDIA_RECORD_value;
	ZVAL_LONG(&enum_case_MEDIA_RECORD_value, 63);
	zend_enum_add_case_cstr(class_entry, "MEDIA_RECORD", &enum_case_MEDIA_RECORD_value);

	zval enum_case_MEDIA_SEEK_BACKWARD_value;
	ZVAL_LONG(&enum_case_MEDIA_SEEK_BACKWARD_value, 64);
	zend_enum_add_case_cstr(class_entry, "MEDIA_SEEK_BACKWARD", &enum_case_MEDIA_SEEK_BACKWARD_value);

	zval enum_case_MEDIA_SEEK_FORWARD_value;
	ZVAL_LONG(&enum_case_MEDIA_SEEK_FORWARD_value, 65);
	zend_enum_add_case_cstr(class_entry, "MEDIA_SEEK_FORWARD", &enum_case_MEDIA_SEEK_FORWARD_value);

	zval enum_case_MEDIA_SKIP_BACKWARD_value;
	ZVAL_LONG(&enum_case_MEDIA_SKIP_BACKWARD_value, 66);
	zend_enum_add_case_cstr(class_entry, "MEDIA_SKIP_BACKWARD", &enum_case_MEDIA_SKIP_BACKWARD_value);

	zval enum_case_MEDIA_SKIP_FORWARD_value;
	ZVAL_LONG(&enum_case_MEDIA_SKIP_FORWARD_value, 67);
	zend_enum_add_case_cstr(class_entry, "MEDIA_SKIP_FORWARD", &enum_case_MEDIA_SKIP_FORWARD_value);

	zval enum_case_OBJECT_ROTATE_LEFT_value;
	ZVAL_LONG(&enum_case_OBJECT_ROTATE_LEFT_value, 68);
	zend_enum_add_case_cstr(class_entry, "OBJECT_ROTATE_LEFT", &enum_case_OBJECT_ROTATE_LEFT_value);

	zval enum_case_OBJECT_ROTATE_RIGHT_value;
	ZVAL_LONG(&enum_case_OBJECT_ROTATE_RIGHT_value, 69);
	zend_enum_add_case_cstr(class_entry, "OBJECT_ROTATE_RIGHT", &enum_case_OBJECT_ROTATE_RIGHT_value);

	zval enum_case_PROCESS_STOP_value;
	ZVAL_LONG(&enum_case_PROCESS_STOP_value, 70);
	zend_enum_add_case_cstr(class_entry, "PROCESS_STOP", &enum_case_PROCESS_STOP_value);

	zval enum_case_SYSTEM_LOCK_SCREEN_value;
	ZVAL_LONG(&enum_case_SYSTEM_LOCK_SCREEN_value, 71);
	zend_enum_add_case_cstr(class_entry, "SYSTEM_LOCK_SCREEN", &enum_case_SYSTEM_LOCK_SCREEN_value);

	zval enum_case_SYSTEM_LOG_OUT_value;
	ZVAL_LONG(&enum_case_SYSTEM_LOG_OUT_value, 72);
	zend_enum_add_case_cstr(class_entry, "SYSTEM_LOG_OUT", &enum_case_SYSTEM_LOG_OUT_value);

	zval enum_case_SYSTEM_SEARCH_value;
	ZVAL_LONG(&enum_case_SYSTEM_SEARCH_value, 73);
	zend_enum_add_case_cstr(class_entry, "SYSTEM_SEARCH", &enum_case_SYSTEM_SEARCH_value);

	zval enum_case_SYSTEM_REBOOT_value;
	ZVAL_LONG(&enum_case_SYSTEM_REBOOT_value, 74);
	zend_enum_add_case_cstr(class_entry, "SYSTEM_REBOOT", &enum_case_SYSTEM_REBOOT_value);

	zval enum_case_SYSTEM_SHUTDOWN_value;
	ZVAL_LONG(&enum_case_SYSTEM_SHUTDOWN_value, 75);
	zend_enum_add_case_cstr(class_entry, "SYSTEM_SHUTDOWN", &enum_case_SYSTEM_SHUTDOWN_value);

	zval enum_case_TOOLS_CHECK_SPELLING_value;
	ZVAL_LONG(&enum_case_TOOLS_CHECK_SPELLING_value, 76);
	zend_enum_add_case_cstr(class_entry, "TOOLS_CHECK_SPELLING", &enum_case_TOOLS_CHECK_SPELLING_value);

	zval enum_case_VIEW_FULLSCREEN_value;
	ZVAL_LONG(&enum_case_VIEW_FULLSCREEN_value, 77);
	zend_enum_add_case_cstr(class_entry, "VIEW_FULLSCREEN", &enum_case_VIEW_FULLSCREEN_value);

	zval enum_case_VIEW_REFRESH_value;
	ZVAL_LONG(&enum_case_VIEW_REFRESH_value, 78);
	zend_enum_add_case_cstr(class_entry, "VIEW_REFRESH", &enum_case_VIEW_REFRESH_value);

	zval enum_case_VIEW_RESTORE_value;
	ZVAL_LONG(&enum_case_VIEW_RESTORE_value, 79);
	zend_enum_add_case_cstr(class_entry, "VIEW_RESTORE", &enum_case_VIEW_RESTORE_value);

	zval enum_case_WINDOW_CLOSE_value;
	ZVAL_LONG(&enum_case_WINDOW_CLOSE_value, 80);
	zend_enum_add_case_cstr(class_entry, "WINDOW_CLOSE", &enum_case_WINDOW_CLOSE_value);

	zval enum_case_WINDOW_NEW_value;
	ZVAL_LONG(&enum_case_WINDOW_NEW_value, 81);
	zend_enum_add_case_cstr(class_entry, "WINDOW_NEW", &enum_case_WINDOW_NEW_value);

	zval enum_case_ZOOM_FIT_BEST_value;
	ZVAL_LONG(&enum_case_ZOOM_FIT_BEST_value, 82);
	zend_enum_add_case_cstr(class_entry, "ZOOM_FIT_BEST", &enum_case_ZOOM_FIT_BEST_value);

	zval enum_case_ZOOM_IN_value;
	ZVAL_LONG(&enum_case_ZOOM_IN_value, 83);
	zend_enum_add_case_cstr(class_entry, "ZOOM_IN", &enum_case_ZOOM_IN_value);

	zval enum_case_ZOOM_OUT_value;
	ZVAL_LONG(&enum_case_ZOOM_OUT_value, 84);
	zend_enum_add_case_cstr(class_entry, "ZOOM_OUT", &enum_case_ZOOM_OUT_value);

	zval enum_case_AUDIO_CARD_value;
	ZVAL_LONG(&enum_case_AUDIO_CARD_value, 85);
	zend_enum_add_case_cstr(class_entry, "AUDIO_CARD", &enum_case_AUDIO_CARD_value);

	zval enum_case_AUDIO_INPUT_MICROPHONE_value;
	ZVAL_LONG(&enum_case_AUDIO_INPUT_MICROPHONE_value, 86);
	zend_enum_add_case_cstr(class_entry, "AUDIO_INPUT_MICROPHONE", &enum_case_AUDIO_INPUT_MICROPHONE_value);

	zval enum_case_BATTERY_value;
	ZVAL_LONG(&enum_case_BATTERY_value, 87);
	zend_enum_add_case_cstr(class_entry, "BATTERY", &enum_case_BATTERY_value);

	zval enum_case_CAMERA_PHOTO_value;
	ZVAL_LONG(&enum_case_CAMERA_PHOTO_value, 88);
	zend_enum_add_case_cstr(class_entry, "CAMERA_PHOTO", &enum_case_CAMERA_PHOTO_value);

	zval enum_case_CAMERA_VIDEO_value;
	ZVAL_LONG(&enum_case_CAMERA_VIDEO_value, 89);
	zend_enum_add_case_cstr(class_entry, "CAMERA_VIDEO", &enum_case_CAMERA_VIDEO_value);

	zval enum_case_CAMERA_WEB_value;
	ZVAL_LONG(&enum_case_CAMERA_WEB_value, 90);
	zend_enum_add_case_cstr(class_entry, "CAMERA_WEB", &enum_case_CAMERA_WEB_value);

	zval enum_case_COMPUTER_value;
	ZVAL_LONG(&enum_case_COMPUTER_value, 91);
	zend_enum_add_case_cstr(class_entry, "COMPUTER", &enum_case_COMPUTER_value);

	zval enum_case_DRIVE_HARDDISK_value;
	ZVAL_LONG(&enum_case_DRIVE_HARDDISK_value, 92);
	zend_enum_add_case_cstr(class_entry, "DRIVE_HARDDISK", &enum_case_DRIVE_HARDDISK_value);

	zval enum_case_DRIVE_OPTICAL_value;
	ZVAL_LONG(&enum_case_DRIVE_OPTICAL_value, 93);
	zend_enum_add_case_cstr(class_entry, "DRIVE_OPTICAL", &enum_case_DRIVE_OPTICAL_value);

	zval enum_case_INPUT_GAMING_value;
	ZVAL_LONG(&enum_case_INPUT_GAMING_value, 94);
	zend_enum_add_case_cstr(class_entry, "INPUT_GAMING", &enum_case_INPUT_GAMING_value);

	zval enum_case_INPUT_KEYBOARD_value;
	ZVAL_LONG(&enum_case_INPUT_KEYBOARD_value, 95);
	zend_enum_add_case_cstr(class_entry, "INPUT_KEYBOARD", &enum_case_INPUT_KEYBOARD_value);

	zval enum_case_INPUT_MOUSE_value;
	ZVAL_LONG(&enum_case_INPUT_MOUSE_value, 96);
	zend_enum_add_case_cstr(class_entry, "INPUT_MOUSE", &enum_case_INPUT_MOUSE_value);

	zval enum_case_INPUT_TABLET_value;
	ZVAL_LONG(&enum_case_INPUT_TABLET_value, 97);
	zend_enum_add_case_cstr(class_entry, "INPUT_TABLET", &enum_case_INPUT_TABLET_value);

	zval enum_case_MEDIA_FLASH_value;
	ZVAL_LONG(&enum_case_MEDIA_FLASH_value, 98);
	zend_enum_add_case_cstr(class_entry, "MEDIA_FLASH", &enum_case_MEDIA_FLASH_value);

	zval enum_case_MEDIA_OPTICAL_value;
	ZVAL_LONG(&enum_case_MEDIA_OPTICAL_value, 99);
	zend_enum_add_case_cstr(class_entry, "MEDIA_OPTICAL", &enum_case_MEDIA_OPTICAL_value);

	zval enum_case_MEDIA_TAPE_value;
	ZVAL_LONG(&enum_case_MEDIA_TAPE_value, 100);
	zend_enum_add_case_cstr(class_entry, "MEDIA_TAPE", &enum_case_MEDIA_TAPE_value);

	zval enum_case_MULTIMEDIA_PLAYER_value;
	ZVAL_LONG(&enum_case_MULTIMEDIA_PLAYER_value, 101);
	zend_enum_add_case_cstr(class_entry, "MULTIMEDIA_PLAYER", &enum_case_MULTIMEDIA_PLAYER_value);

	zval enum_case_NETWORK_WIRED_value;
	ZVAL_LONG(&enum_case_NETWORK_WIRED_value, 102);
	zend_enum_add_case_cstr(class_entry, "NETWORK_WIRED", &enum_case_NETWORK_WIRED_value);

	zval enum_case_NETWORK_WIRELESS_value;
	ZVAL_LONG(&enum_case_NETWORK_WIRELESS_value, 103);
	zend_enum_add_case_cstr(class_entry, "NETWORK_WIRELESS", &enum_case_NETWORK_WIRELESS_value);

	zval enum_case_PHONE_value;
	ZVAL_LONG(&enum_case_PHONE_value, 104);
	zend_enum_add_case_cstr(class_entry, "PHONE", &enum_case_PHONE_value);

	zval enum_case_PRINTER_value;
	ZVAL_LONG(&enum_case_PRINTER_value, 105);
	zend_enum_add_case_cstr(class_entry, "PRINTER", &enum_case_PRINTER_value);

	zval enum_case_SCANNER_value;
	ZVAL_LONG(&enum_case_SCANNER_value, 106);
	zend_enum_add_case_cstr(class_entry, "SCANNER", &enum_case_SCANNER_value);

	zval enum_case_VIDEO_DISPLAY_value;
	ZVAL_LONG(&enum_case_VIDEO_DISPLAY_value, 107);
	zend_enum_add_case_cstr(class_entry, "VIDEO_DISPLAY", &enum_case_VIDEO_DISPLAY_value);

	zval enum_case_APPOINTMENT_MISSED_value;
	ZVAL_LONG(&enum_case_APPOINTMENT_MISSED_value, 108);
	zend_enum_add_case_cstr(class_entry, "APPOINTMENT_MISSED", &enum_case_APPOINTMENT_MISSED_value);

	zval enum_case_APPOINTMENT_SOON_value;
	ZVAL_LONG(&enum_case_APPOINTMENT_SOON_value, 109);
	zend_enum_add_case_cstr(class_entry, "APPOINTMENT_SOON", &enum_case_APPOINTMENT_SOON_value);

	zval enum_case_AUDIO_VOLUME_HIGH_value;
	ZVAL_LONG(&enum_case_AUDIO_VOLUME_HIGH_value, 110);
	zend_enum_add_case_cstr(class_entry, "AUDIO_VOLUME_HIGH", &enum_case_AUDIO_VOLUME_HIGH_value);

	zval enum_case_AUDIO_VOLUME_LOW_value;
	ZVAL_LONG(&enum_case_AUDIO_VOLUME_LOW_value, 111);
	zend_enum_add_case_cstr(class_entry, "AUDIO_VOLUME_LOW", &enum_case_AUDIO_VOLUME_LOW_value);

	zval enum_case_AUDIO_VOLUME_MEDIUM_value;
	ZVAL_LONG(&enum_case_AUDIO_VOLUME_MEDIUM_value, 112);
	zend_enum_add_case_cstr(class_entry, "AUDIO_VOLUME_MEDIUM", &enum_case_AUDIO_VOLUME_MEDIUM_value);

	zval enum_case_AUDIO_VOLUME_MUTED_value;
	ZVAL_LONG(&enum_case_AUDIO_VOLUME_MUTED_value, 113);
	zend_enum_add_case_cstr(class_entry, "AUDIO_VOLUME_MUTED", &enum_case_AUDIO_VOLUME_MUTED_value);

	zval enum_case_BATTERY_CAUTION_value;
	ZVAL_LONG(&enum_case_BATTERY_CAUTION_value, 114);
	zend_enum_add_case_cstr(class_entry, "BATTERY_CAUTION", &enum_case_BATTERY_CAUTION_value);

	zval enum_case_BATTERY_LOW_value;
	ZVAL_LONG(&enum_case_BATTERY_LOW_value, 115);
	zend_enum_add_case_cstr(class_entry, "BATTERY_LOW", &enum_case_BATTERY_LOW_value);

	zval enum_case_DIALOG_ERROR_value;
	ZVAL_LONG(&enum_case_DIALOG_ERROR_value, 116);
	zend_enum_add_case_cstr(class_entry, "DIALOG_ERROR", &enum_case_DIALOG_ERROR_value);

	zval enum_case_DIALOG_INFORMATION_value;
	ZVAL_LONG(&enum_case_DIALOG_INFORMATION_value, 117);
	zend_enum_add_case_cstr(class_entry, "DIALOG_INFORMATION", &enum_case_DIALOG_INFORMATION_value);

	zval enum_case_DIALOG_PASSWORD_value;
	ZVAL_LONG(&enum_case_DIALOG_PASSWORD_value, 118);
	zend_enum_add_case_cstr(class_entry, "DIALOG_PASSWORD", &enum_case_DIALOG_PASSWORD_value);

	zval enum_case_DIALOG_QUESTION_value;
	ZVAL_LONG(&enum_case_DIALOG_QUESTION_value, 119);
	zend_enum_add_case_cstr(class_entry, "DIALOG_QUESTION", &enum_case_DIALOG_QUESTION_value);

	zval enum_case_DIALOG_WARNING_value;
	ZVAL_LONG(&enum_case_DIALOG_WARNING_value, 120);
	zend_enum_add_case_cstr(class_entry, "DIALOG_WARNING", &enum_case_DIALOG_WARNING_value);

	zval enum_case_FOLDER_DRAG_ACCEPT_value;
	ZVAL_LONG(&enum_case_FOLDER_DRAG_ACCEPT_value, 121);
	zend_enum_add_case_cstr(class_entry, "FOLDER_DRAG_ACCEPT", &enum_case_FOLDER_DRAG_ACCEPT_value);

	zval enum_case_FOLDER_OPEN_value;
	ZVAL_LONG(&enum_case_FOLDER_OPEN_value, 122);
	zend_enum_add_case_cstr(class_entry, "FOLDER_OPEN", &enum_case_FOLDER_OPEN_value);

	zval enum_case_FOLDER_VISITING_value;
	ZVAL_LONG(&enum_case_FOLDER_VISITING_value, 123);
	zend_enum_add_case_cstr(class_entry, "FOLDER_VISITING", &enum_case_FOLDER_VISITING_value);

	zval enum_case_IMAGE_LOADING_value;
	ZVAL_LONG(&enum_case_IMAGE_LOADING_value, 124);
	zend_enum_add_case_cstr(class_entry, "IMAGE_LOADING", &enum_case_IMAGE_LOADING_value);

	zval enum_case_IMAGE_MISSING_value;
	ZVAL_LONG(&enum_case_IMAGE_MISSING_value, 125);
	zend_enum_add_case_cstr(class_entry, "IMAGE_MISSING", &enum_case_IMAGE_MISSING_value);

	zval enum_case_MAIL_ATTACHMENT_value;
	ZVAL_LONG(&enum_case_MAIL_ATTACHMENT_value, 126);
	zend_enum_add_case_cstr(class_entry, "MAIL_ATTACHMENT", &enum_case_MAIL_ATTACHMENT_value);

	zval enum_case_MAIL_UNREAD_value;
	ZVAL_LONG(&enum_case_MAIL_UNREAD_value, 127);
	zend_enum_add_case_cstr(class_entry, "MAIL_UNREAD", &enum_case_MAIL_UNREAD_value);

	zval enum_case_MAIL_READ_value;
	ZVAL_LONG(&enum_case_MAIL_READ_value, 128);
	zend_enum_add_case_cstr(class_entry, "MAIL_READ", &enum_case_MAIL_READ_value);

	zval enum_case_MAIL_REPLIED_value;
	ZVAL_LONG(&enum_case_MAIL_REPLIED_value, 129);
	zend_enum_add_case_cstr(class_entry, "MAIL_REPLIED", &enum_case_MAIL_REPLIED_value);

	zval enum_case_MEDIA_PLAYLIST_REPEAT_value;
	ZVAL_LONG(&enum_case_MEDIA_PLAYLIST_REPEAT_value, 130);
	zend_enum_add_case_cstr(class_entry, "MEDIA_PLAYLIST_REPEAT", &enum_case_MEDIA_PLAYLIST_REPEAT_value);

	zval enum_case_MEDIA_PLAYLIST_SHUFFLE_value;
	ZVAL_LONG(&enum_case_MEDIA_PLAYLIST_SHUFFLE_value, 131);
	zend_enum_add_case_cstr(class_entry, "MEDIA_PLAYLIST_SHUFFLE", &enum_case_MEDIA_PLAYLIST_SHUFFLE_value);

	zval enum_case_NETWORK_OFFLINE_value;
	ZVAL_LONG(&enum_case_NETWORK_OFFLINE_value, 132);
	zend_enum_add_case_cstr(class_entry, "NETWORK_OFFLINE", &enum_case_NETWORK_OFFLINE_value);

	zval enum_case_PRINTER_PRINTING_value;
	ZVAL_LONG(&enum_case_PRINTER_PRINTING_value, 133);
	zend_enum_add_case_cstr(class_entry, "PRINTER_PRINTING", &enum_case_PRINTER_PRINTING_value);

	zval enum_case_SECURITY_HIGH_value;
	ZVAL_LONG(&enum_case_SECURITY_HIGH_value, 134);
	zend_enum_add_case_cstr(class_entry, "SECURITY_HIGH", &enum_case_SECURITY_HIGH_value);

	zval enum_case_SECURITY_LOW_value;
	ZVAL_LONG(&enum_case_SECURITY_LOW_value, 135);
	zend_enum_add_case_cstr(class_entry, "SECURITY_LOW", &enum_case_SECURITY_LOW_value);

	zval enum_case_SOFTWARE_UPDATE_AVAILABLE_value;
	ZVAL_LONG(&enum_case_SOFTWARE_UPDATE_AVAILABLE_value, 136);
	zend_enum_add_case_cstr(class_entry, "SOFTWARE_UPDATE_AVAILABLE", &enum_case_SOFTWARE_UPDATE_AVAILABLE_value);

	zval enum_case_SOFTWARE_UPDATE_URGENT_value;
	ZVAL_LONG(&enum_case_SOFTWARE_UPDATE_URGENT_value, 137);
	zend_enum_add_case_cstr(class_entry, "SOFTWARE_UPDATE_URGENT", &enum_case_SOFTWARE_UPDATE_URGENT_value);

	zval enum_case_SYNC_ERROR_value;
	ZVAL_LONG(&enum_case_SYNC_ERROR_value, 138);
	zend_enum_add_case_cstr(class_entry, "SYNC_ERROR", &enum_case_SYNC_ERROR_value);

	zval enum_case_SYNC_SYNCHRONIZING_value;
	ZVAL_LONG(&enum_case_SYNC_SYNCHRONIZING_value, 139);
	zend_enum_add_case_cstr(class_entry, "SYNC_SYNCHRONIZING", &enum_case_SYNC_SYNCHRONIZING_value);

	zval enum_case_USER_AVAILABLE_value;
	ZVAL_LONG(&enum_case_USER_AVAILABLE_value, 140);
	zend_enum_add_case_cstr(class_entry, "USER_AVAILABLE", &enum_case_USER_AVAILABLE_value);

	zval enum_case_USER_OFFLINE_value;
	ZVAL_LONG(&enum_case_USER_OFFLINE_value, 141);
	zend_enum_add_case_cstr(class_entry, "USER_OFFLINE", &enum_case_USER_OFFLINE_value);

	zval enum_case_WEATHER_CLEAR_value;
	ZVAL_LONG(&enum_case_WEATHER_CLEAR_value, 142);
	zend_enum_add_case_cstr(class_entry, "WEATHER_CLEAR", &enum_case_WEATHER_CLEAR_value);

	zval enum_case_WEATHER_CLEAR_NIGHT_value;
	ZVAL_LONG(&enum_case_WEATHER_CLEAR_NIGHT_value, 143);
	zend_enum_add_case_cstr(class_entry, "WEATHER_CLEAR_NIGHT", &enum_case_WEATHER_CLEAR_NIGHT_value);

	zval enum_case_WEATHER_FEW_CLOUDS_value;
	ZVAL_LONG(&enum_case_WEATHER_FEW_CLOUDS_value, 144);
	zend_enum_add_case_cstr(class_entry, "WEATHER_FEW_CLOUDS", &enum_case_WEATHER_FEW_CLOUDS_value);

	zval enum_case_WEATHER_FEW_CLOUDS_NIGHT_value;
	ZVAL_LONG(&enum_case_WEATHER_FEW_CLOUDS_NIGHT_value, 145);
	zend_enum_add_case_cstr(class_entry, "WEATHER_FEW_CLOUDS_NIGHT", &enum_case_WEATHER_FEW_CLOUDS_NIGHT_value);

	zval enum_case_WEATHER_FOG_value;
	ZVAL_LONG(&enum_case_WEATHER_FOG_value, 146);
	zend_enum_add_case_cstr(class_entry, "WEATHER_FOG", &enum_case_WEATHER_FOG_value);

	zval enum_case_WEATHER_SHOWERS_value;
	ZVAL_LONG(&enum_case_WEATHER_SHOWERS_value, 147);
	zend_enum_add_case_cstr(class_entry, "WEATHER_SHOWERS", &enum_case_WEATHER_SHOWERS_value);

	zval enum_case_WEATHER_SNOW_value;
	ZVAL_LONG(&enum_case_WEATHER_SNOW_value, 148);
	zend_enum_add_case_cstr(class_entry, "WEATHER_SNOW", &enum_case_WEATHER_SNOW_value);

	zval enum_case_WEATHER_STORM_value;
	ZVAL_LONG(&enum_case_WEATHER_STORM_value, 149);
	zend_enum_add_case_cstr(class_entry, "WEATHER_STORM", &enum_case_WEATHER_STORM_value);

	return class_entry;
}
#endif

static zend_class_entry *register_class_QImage_Format(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QImage\\Format", IS_LONG, NULL);

	zval enum_case_RGB32_value;
	ZVAL_LONG(&enum_case_RGB32_value, 4);
	zend_enum_add_case_cstr(class_entry, "RGB32", &enum_case_RGB32_value);

	zval enum_case_ARGB32_value;
	ZVAL_LONG(&enum_case_ARGB32_value, 5);
	zend_enum_add_case_cstr(class_entry, "ARGB32", &enum_case_ARGB32_value);

	zval enum_case_ARGB32_PREMULTIPLIED_value;
	ZVAL_LONG(&enum_case_ARGB32_PREMULTIPLIED_value, 6);
	zend_enum_add_case_cstr(class_entry, "ARGB32_PREMULTIPLIED", &enum_case_ARGB32_PREMULTIPLIED_value);

	zval enum_case_RGB888_value;
	ZVAL_LONG(&enum_case_RGB888_value, 13);
	zend_enum_add_case_cstr(class_entry, "RGB888", &enum_case_RGB888_value);

	zval enum_case_RGBX8888_value;
	ZVAL_LONG(&enum_case_RGBX8888_value, 16);
	zend_enum_add_case_cstr(class_entry, "RGBX8888", &enum_case_RGBX8888_value);

	zval enum_case_RGBA8888_value;
	ZVAL_LONG(&enum_case_RGBA8888_value, 17);
	zend_enum_add_case_cstr(class_entry, "RGBA8888", &enum_case_RGBA8888_value);

	zval enum_case_RGBA8888_PREMULTIPLIED_value;
	ZVAL_LONG(&enum_case_RGBA8888_PREMULTIPLIED_value, 18);
	zend_enum_add_case_cstr(class_entry, "RGBA8888_PREMULTIPLIED", &enum_case_RGBA8888_PREMULTIPLIED_value);

	zval enum_case_BGR888_value;
	ZVAL_LONG(&enum_case_BGR888_value, 29);
	zend_enum_add_case_cstr(class_entry, "BGR888", &enum_case_BGR888_value);

	return class_entry;
}

static zend_class_entry *register_class_QTreeWidgetItem_ChildIndicatorPolicy(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QTreeWidgetItem\\ChildIndicatorPolicy", IS_LONG, NULL);

	zval enum_case_SHOW_INDICATOR_value;
	ZVAL_LONG(&enum_case_SHOW_INDICATOR_value, 0);
	zend_enum_add_case_cstr(class_entry, "SHOW_INDICATOR", &enum_case_SHOW_INDICATOR_value);

	zval enum_case_DONT_SHOW_INDICATOR_value;
	ZVAL_LONG(&enum_case_DONT_SHOW_INDICATOR_value, 1);
	zend_enum_add_case_cstr(class_entry, "DONT_SHOW_INDICATOR", &enum_case_DONT_SHOW_INDICATOR_value);

	zval enum_case_DONT_SHOW_INDICATOR_WHEN_CHILDLESS_value;
	ZVAL_LONG(&enum_case_DONT_SHOW_INDICATOR_WHEN_CHILDLESS_value, 2);
	zend_enum_add_case_cstr(class_entry, "DONT_SHOW_INDICATOR_WHEN_CHILDLESS", &enum_case_DONT_SHOW_INDICATOR_WHEN_CHILDLESS_value);

	return class_entry;
}

static zend_class_entry *register_class_QClipboard(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QClipboard", class_QClipboard_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QScreen(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QScreen", class_QScreen_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QMimeData(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QMimeData", class_QMimeData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QFile(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QFile", class_QFile_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QDesktopServices(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QDesktopServices", class_QDesktopServices_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QFontDatabase(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QFontDatabase", class_QFontDatabase_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_QFont(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QFont", class_QFont_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QFontMetricsF(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QFontMetricsF", class_QFontMetricsF_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QFontInfo(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QFontInfo", class_QFontInfo_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QPaintDevice(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QPaintDevice", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_ABSTRACT|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QPixmap(zend_class_entry *class_entry_QPaintDevice)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QPixmap", class_QPixmap_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QPaintDevice, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QIcon(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QIcon", class_QIcon_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QCursor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QCursor", class_QCursor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QImage(zend_class_entry *class_entry_QPaintDevice)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QImage", class_QImage_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QPaintDevice, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QImageReader(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QImageReader", class_QImageReader_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QTableWidgetItem(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QTableWidgetItem", class_QTableWidgetItem_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	zval const_TYPE_value;
	ZVAL_LONG(&const_TYPE_value, QTableWidgetItem::Type);
	zend_string *const_TYPE_name = zend_string_init_interned("TYPE", sizeof("TYPE") - 1, 1);
	zend_declare_typed_class_constant(class_entry, const_TYPE_name, &const_TYPE_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(const_TYPE_name);

	zval const_USER_TYPE_value;
	ZVAL_LONG(&const_USER_TYPE_value, QTableWidgetItem::UserType);
	zend_string *const_USER_TYPE_name = zend_string_init_interned("USER_TYPE", sizeof("USER_TYPE") - 1, 1);
	zend_declare_typed_class_constant(class_entry, const_USER_TYPE_name, &const_USER_TYPE_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(const_USER_TYPE_name);

	return class_entry;
}

static zend_class_entry *register_class_QTreeWidgetItem(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QTreeWidgetItem", class_QTreeWidgetItem_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	zval const_TYPE_value;
	ZVAL_LONG(&const_TYPE_value, QTreeWidgetItem::Type);
	zend_string *const_TYPE_name = zend_string_init_interned("TYPE", sizeof("TYPE") - 1, 1);
	zend_declare_typed_class_constant(class_entry, const_TYPE_name, &const_TYPE_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(const_TYPE_name);

	zval const_USER_TYPE_value;
	ZVAL_LONG(&const_USER_TYPE_value, QTreeWidgetItem::UserType);
	zend_string *const_USER_TYPE_name = zend_string_init_interned("USER_TYPE", sizeof("USER_TYPE") - 1, 1);
	zend_declare_typed_class_constant(class_entry, const_USER_TYPE_name, &const_USER_TYPE_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(const_USER_TYPE_name);

	return class_entry;
}

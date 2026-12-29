/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 5999a31221b635e694fd4eebb7a2d67f74cad3e9 */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QWidget___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, parent, QWidget, 1, "null")
	ZEND_ARG_OBJ_TYPE_MASK(0, f, Qt\\WindowType, MAY_BE_LONG, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_createWindowContainer, 0, 1, QWidget, 0)
	ZEND_ARG_OBJ_INFO(0, window, QWindow, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, parent, QWidget, 1, "null")
	ZEND_ARG_OBJ_TYPE_MASK(0, flags, Qt\\WindowType, MAY_BE_LONG, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_show, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_hide arginfo_class_QWidget_show

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_close, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_isVisible arginfo_class_QWidget_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setVisible, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, visible, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_showFullScreen arginfo_class_QWidget_show

#define arginfo_class_QWidget_showNormal arginfo_class_QWidget_show

#define arginfo_class_QWidget_isFullScreen arginfo_class_QWidget_close

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_screen, 0, 0, QScreen, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_repaint, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, region, QRegion, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setGraphicsEffect, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, effect, QGraphicsEffect, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_graphicsEffect, 0, 0, QGraphicsEffect, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_isWindow arginfo_class_QWidget_close

#define arginfo_class_QWidget_isActiveWindow arginfo_class_QWidget_close

#define arginfo_class_QWidget_activateWindow arginfo_class_QWidget_show

#define arginfo_class_QWidget_setFocus arginfo_class_QWidget_show

#define arginfo_class_QWidget_clearFocus arginfo_class_QWidget_show

#define arginfo_class_QWidget_hasFocus arginfo_class_QWidget_close

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_focusWidget, 0, 0, QWidget, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_focusPolicy, 0, 0, Qt\\FocusPolicy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setFocusPolicy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, policy, Qt\\FocusPolicy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setTabOrder, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, first, QWidget, 0)
	ZEND_ARG_OBJ_INFO(0, second, QWidget, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_nextInFocusChain arginfo_class_QWidget_focusWidget

#define arginfo_class_QWidget_previousInFocusChain arginfo_class_QWidget_focusWidget

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_insertAction, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, before, QAction, 1)
	ZEND_ARG_OBJ_INFO(0, action, QAction, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_removeAction, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, action, QAction, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_raise arginfo_class_QWidget_show

#define arginfo_class_QWidget_lower arginfo_class_QWidget_show

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_stackUnder, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, w, QWidget, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_windowTitle, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setWindowTitle, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, title, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_resize, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_width, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_height arginfo_class_QWidget_width

#define arginfo_class_QWidget_parentWidget arginfo_class_QWidget_focusWidget

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_mapFromGlobal, 0, 1, QPointF, 0)
	ZEND_ARG_OBJ_INFO(0, pos, QPointF, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_mapToGlobal arginfo_class_QWidget_mapFromGlobal

#define arginfo_class_QWidget_accessibleName arginfo_class_QWidget_windowTitle

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setAccessibleName, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setAttribute, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, attribute, Qt\\WidgetAttribute, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, on, _IS_BOOL, 0, "true")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setLayoutDirection, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, direction, Qt\\LayoutDirection, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_testAttribute, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, attribute, Qt\\WidgetAttribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setLayout, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, QLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_layout, 0, 0, QLayout, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_style, 0, 0, QStyle, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setMinimumSize, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, minw, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, minh, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_minimumWidth arginfo_class_QWidget_width

#define arginfo_class_QWidget_minimumHeight arginfo_class_QWidget_width

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setMaximumSize, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, maxw, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, maxh, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_maximumSize, 0, 0, QSize, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setMaximumWidth, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, maxw, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_maximumWidth arginfo_class_QWidget_width

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setMaximumHeight, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, maxh, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_maximumHeight arginfo_class_QWidget_width

#define arginfo_class_QWidget_setFixedSize arginfo_class_QWidget_resize

#define arginfo_class_QWidget_sizeHint arginfo_class_QWidget_maximumSize

#define arginfo_class_QWidget_size arginfo_class_QWidget_maximumSize

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setSizePolicy, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, horizontal, QSizePolicy\\Policy, 0)
	ZEND_ARG_OBJ_INFO(0, vertical, QSizePolicy\\Policy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_move, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setGeometry, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_geometry, 0, 0, QRect, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_pos, 0, 0, QPoint, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setEnabled, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, enabled, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_isEnabled arginfo_class_QWidget_close

#define arginfo_class_QWidget_setAutoFillBackground arginfo_class_QWidget_setEnabled

#define arginfo_class_QWidget_autoFillBackground arginfo_class_QWidget_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setStyleSheet, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, styleSheet, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_styleSheet arginfo_class_QWidget_windowTitle

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_cursor, 0, 0, QCursor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setCursor, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, cursor, QCursor, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_unsetCursor arginfo_class_QWidget_show

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setToolTip, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, toolTip, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_toolTip arginfo_class_QWidget_windowTitle

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_devicePixelRatioF, 0, 0, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setFont, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, font, QFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_font, 0, 0, QFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setParent, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, parent, QObject, 1)
ZEND_END_ARG_INFO()

#define arginfo_class_QWidget_windowFlags arginfo_class_QWidget_width

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setWindowFlags, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, type, Qt\\WindowType, MAY_BE_LONG, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_windowModality, 0, 0, Qt\\WindowModality, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QWidget_setWindowModality, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, windowModality, Qt\\WindowModality, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_window, 0, 0, QWidget, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_QWidget_windowHandle, 0, 0, QWindow, 1)
ZEND_END_ARG_INFO()

ZEND_METHOD(QWidget, __construct);
ZEND_METHOD(QWidget, createWindowContainer);
ZEND_METHOD(QWidget, show);
ZEND_METHOD(QWidget, hide);
ZEND_METHOD(QWidget, close);
ZEND_METHOD(QWidget, isVisible);
ZEND_METHOD(QWidget, setVisible);
ZEND_METHOD(QWidget, showFullScreen);
ZEND_METHOD(QWidget, showNormal);
ZEND_METHOD(QWidget, isFullScreen);
ZEND_METHOD(QWidget, screen);
ZEND_METHOD(QWidget, repaint);
ZEND_METHOD(QWidget, setGraphicsEffect);
ZEND_METHOD(QWidget, graphicsEffect);
ZEND_METHOD(QWidget, isWindow);
ZEND_METHOD(QWidget, isActiveWindow);
ZEND_METHOD(QWidget, activateWindow);
ZEND_METHOD(QWidget, setFocus);
ZEND_METHOD(QWidget, clearFocus);
ZEND_METHOD(QWidget, hasFocus);
ZEND_METHOD(QWidget, focusWidget);
ZEND_METHOD(QWidget, focusPolicy);
ZEND_METHOD(QWidget, setFocusPolicy);
ZEND_METHOD(QWidget, setTabOrder);
ZEND_METHOD(QWidget, nextInFocusChain);
ZEND_METHOD(QWidget, previousInFocusChain);
ZEND_METHOD(QWidget, insertAction);
ZEND_METHOD(QWidget, removeAction);
ZEND_METHOD(QWidget, raise);
ZEND_METHOD(QWidget, lower);
ZEND_METHOD(QWidget, stackUnder);
ZEND_METHOD(QWidget, windowTitle);
ZEND_METHOD(QWidget, setWindowTitle);
ZEND_METHOD(QWidget, resize);
ZEND_METHOD(QWidget, width);
ZEND_METHOD(QWidget, height);
ZEND_METHOD(QWidget, parentWidget);
ZEND_METHOD(QWidget, mapFromGlobal);
ZEND_METHOD(QWidget, mapToGlobal);
ZEND_METHOD(QWidget, accessibleName);
ZEND_METHOD(QWidget, setAccessibleName);
ZEND_METHOD(QWidget, setAttribute);
ZEND_METHOD(QWidget, setLayoutDirection);
ZEND_METHOD(QWidget, testAttribute);
ZEND_METHOD(QWidget, setLayout);
ZEND_METHOD(QWidget, layout);
ZEND_METHOD(QWidget, style);
ZEND_METHOD(QWidget, setMinimumSize);
ZEND_METHOD(QWidget, minimumWidth);
ZEND_METHOD(QWidget, minimumHeight);
ZEND_METHOD(QWidget, setMaximumSize);
ZEND_METHOD(QWidget, maximumSize);
ZEND_METHOD(QWidget, setMaximumWidth);
ZEND_METHOD(QWidget, maximumWidth);
ZEND_METHOD(QWidget, setMaximumHeight);
ZEND_METHOD(QWidget, maximumHeight);
ZEND_METHOD(QWidget, setFixedSize);
ZEND_METHOD(QWidget, sizeHint);
ZEND_METHOD(QWidget, size);
ZEND_METHOD(QWidget, setSizePolicy);
ZEND_METHOD(QWidget, move);
ZEND_METHOD(QWidget, setGeometry);
ZEND_METHOD(QWidget, geometry);
ZEND_METHOD(QWidget, pos);
ZEND_METHOD(QWidget, setEnabled);
ZEND_METHOD(QWidget, isEnabled);
ZEND_METHOD(QWidget, setAutoFillBackground);
ZEND_METHOD(QWidget, autoFillBackground);
ZEND_METHOD(QWidget, setStyleSheet);
ZEND_METHOD(QWidget, styleSheet);
ZEND_METHOD(QWidget, cursor);
ZEND_METHOD(QWidget, setCursor);
ZEND_METHOD(QWidget, unsetCursor);
ZEND_METHOD(QWidget, setToolTip);
ZEND_METHOD(QWidget, toolTip);
ZEND_METHOD(QWidget, devicePixelRatioF);
ZEND_METHOD(QWidget, setFont);
ZEND_METHOD(QWidget, font);
ZEND_METHOD(QWidget, setParent);
ZEND_METHOD(QWidget, windowFlags);
ZEND_METHOD(QWidget, setWindowFlags);
ZEND_METHOD(QWidget, windowModality);
ZEND_METHOD(QWidget, setWindowModality);
ZEND_METHOD(QWidget, window);
ZEND_METHOD(QWidget, windowHandle);

static const zend_function_entry class_QWidget_methods[] = {
	ZEND_ME(QWidget, __construct, arginfo_class_QWidget___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, createWindowContainer, arginfo_class_QWidget_createWindowContainer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(QWidget, show, arginfo_class_QWidget_show, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, hide, arginfo_class_QWidget_hide, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, close, arginfo_class_QWidget_close, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, isVisible, arginfo_class_QWidget_isVisible, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setVisible, arginfo_class_QWidget_setVisible, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, showFullScreen, arginfo_class_QWidget_showFullScreen, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, showNormal, arginfo_class_QWidget_showNormal, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, isFullScreen, arginfo_class_QWidget_isFullScreen, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, screen, arginfo_class_QWidget_screen, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, repaint, arginfo_class_QWidget_repaint, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setGraphicsEffect, arginfo_class_QWidget_setGraphicsEffect, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, graphicsEffect, arginfo_class_QWidget_graphicsEffect, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, isWindow, arginfo_class_QWidget_isWindow, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, isActiveWindow, arginfo_class_QWidget_isActiveWindow, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, activateWindow, arginfo_class_QWidget_activateWindow, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setFocus, arginfo_class_QWidget_setFocus, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, clearFocus, arginfo_class_QWidget_clearFocus, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, hasFocus, arginfo_class_QWidget_hasFocus, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, focusWidget, arginfo_class_QWidget_focusWidget, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, focusPolicy, arginfo_class_QWidget_focusPolicy, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setFocusPolicy, arginfo_class_QWidget_setFocusPolicy, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setTabOrder, arginfo_class_QWidget_setTabOrder, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_ME(QWidget, nextInFocusChain, arginfo_class_QWidget_nextInFocusChain, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, previousInFocusChain, arginfo_class_QWidget_previousInFocusChain, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, insertAction, arginfo_class_QWidget_insertAction, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, removeAction, arginfo_class_QWidget_removeAction, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, raise, arginfo_class_QWidget_raise, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, lower, arginfo_class_QWidget_lower, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, stackUnder, arginfo_class_QWidget_stackUnder, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, windowTitle, arginfo_class_QWidget_windowTitle, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setWindowTitle, arginfo_class_QWidget_setWindowTitle, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, resize, arginfo_class_QWidget_resize, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, width, arginfo_class_QWidget_width, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, height, arginfo_class_QWidget_height, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, parentWidget, arginfo_class_QWidget_parentWidget, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, mapFromGlobal, arginfo_class_QWidget_mapFromGlobal, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, mapToGlobal, arginfo_class_QWidget_mapToGlobal, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, accessibleName, arginfo_class_QWidget_accessibleName, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setAccessibleName, arginfo_class_QWidget_setAccessibleName, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setAttribute, arginfo_class_QWidget_setAttribute, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setLayoutDirection, arginfo_class_QWidget_setLayoutDirection, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, testAttribute, arginfo_class_QWidget_testAttribute, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setLayout, arginfo_class_QWidget_setLayout, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, layout, arginfo_class_QWidget_layout, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, style, arginfo_class_QWidget_style, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setMinimumSize, arginfo_class_QWidget_setMinimumSize, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, minimumWidth, arginfo_class_QWidget_minimumWidth, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, minimumHeight, arginfo_class_QWidget_minimumHeight, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setMaximumSize, arginfo_class_QWidget_setMaximumSize, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, maximumSize, arginfo_class_QWidget_maximumSize, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setMaximumWidth, arginfo_class_QWidget_setMaximumWidth, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, maximumWidth, arginfo_class_QWidget_maximumWidth, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setMaximumHeight, arginfo_class_QWidget_setMaximumHeight, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, maximumHeight, arginfo_class_QWidget_maximumHeight, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setFixedSize, arginfo_class_QWidget_setFixedSize, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, sizeHint, arginfo_class_QWidget_sizeHint, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, size, arginfo_class_QWidget_size, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setSizePolicy, arginfo_class_QWidget_setSizePolicy, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, move, arginfo_class_QWidget_move, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setGeometry, arginfo_class_QWidget_setGeometry, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, geometry, arginfo_class_QWidget_geometry, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, pos, arginfo_class_QWidget_pos, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setEnabled, arginfo_class_QWidget_setEnabled, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, isEnabled, arginfo_class_QWidget_isEnabled, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setAutoFillBackground, arginfo_class_QWidget_setAutoFillBackground, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, autoFillBackground, arginfo_class_QWidget_autoFillBackground, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setStyleSheet, arginfo_class_QWidget_setStyleSheet, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, styleSheet, arginfo_class_QWidget_styleSheet, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, cursor, arginfo_class_QWidget_cursor, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setCursor, arginfo_class_QWidget_setCursor, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, unsetCursor, arginfo_class_QWidget_unsetCursor, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setToolTip, arginfo_class_QWidget_setToolTip, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, toolTip, arginfo_class_QWidget_toolTip, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, devicePixelRatioF, arginfo_class_QWidget_devicePixelRatioF, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setFont, arginfo_class_QWidget_setFont, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, font, arginfo_class_QWidget_font, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setParent, arginfo_class_QWidget_setParent, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, windowFlags, arginfo_class_QWidget_windowFlags, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setWindowFlags, arginfo_class_QWidget_setWindowFlags, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, windowModality, arginfo_class_QWidget_windowModality, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, setWindowModality, arginfo_class_QWidget_setWindowModality, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, window, arginfo_class_QWidget_window, ZEND_ACC_PUBLIC)
	ZEND_ME(QWidget, windowHandle, arginfo_class_QWidget_windowHandle, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_QWidget(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QWidget", class_QWidget_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

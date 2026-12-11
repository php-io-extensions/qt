/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 26cc39d36e51a38bed3cde22b15792863ed16126 */

#if QT_CONFIG(xcb)
ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QNativeInterface_QX11Application___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QNativeInterface_QX11Application_display, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QNativeInterface_QWaylandApplication___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QNativeInterface_QWaylandApplication_display, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QNativeInterface_Private_QWaylandWindow___construct arginfo_class_QNativeInterface_QWaylandApplication___construct

#define arginfo_class_QNativeInterface_Private_QWaylandWindow_surface arginfo_class_QNativeInterface_QWaylandApplication_display
#endif

#if QT_CONFIG(xcb)
ZEND_METHOD(QNativeInterface_QX11Application, __construct);
ZEND_METHOD(QNativeInterface_QX11Application, display);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
ZEND_METHOD(QNativeInterface_QWaylandApplication, __construct);
ZEND_METHOD(QNativeInterface_QWaylandApplication, display);
ZEND_METHOD(QNativeInterface_Private_QWaylandWindow, __construct);
ZEND_METHOD(QNativeInterface_Private_QWaylandWindow, surface);
#endif

#if QT_CONFIG(xcb)
static const zend_function_entry class_QNativeInterface_QX11Application_methods[] = {
	ZEND_ME(QNativeInterface_QX11Application, __construct, arginfo_class_QNativeInterface_QX11Application___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QNativeInterface_QX11Application, display, arginfo_class_QNativeInterface_QX11Application_display, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
static const zend_function_entry class_QNativeInterface_QWaylandApplication_methods[] = {
	ZEND_ME(QNativeInterface_QWaylandApplication, __construct, arginfo_class_QNativeInterface_QWaylandApplication___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QNativeInterface_QWaylandApplication, display, arginfo_class_QNativeInterface_QWaylandApplication_display, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
static const zend_function_entry class_QNativeInterface_Private_QWaylandWindow_methods[] = {
	ZEND_ME(QNativeInterface_Private_QWaylandWindow, __construct, arginfo_class_QNativeInterface_Private_QWaylandWindow___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(QNativeInterface_Private_QWaylandWindow, surface, arginfo_class_QNativeInterface_Private_QWaylandWindow_surface, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};
#endif

#if QT_CONFIG(xcb)
static zend_class_entry *register_class_QNativeInterface_QX11Application(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "QNativeInterface", "QX11Application", class_QNativeInterface_QX11Application_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
static zend_class_entry *register_class_QNativeInterface_QWaylandApplication(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "QNativeInterface", "QWaylandApplication", class_QNativeInterface_QWaylandApplication_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
static zend_class_entry *register_class_QNativeInterface_Private_QWaylandWindow(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "QNativeInterface\\Private", "QWaylandWindow", class_QNativeInterface_Private_QWaylandWindow_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_FINAL|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
#endif

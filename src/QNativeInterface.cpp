#include "runtime.h"

#include <QtGui/QGuiApplication>
#include <QtGui/QWindow>
#include <QtGui/qguiapplication_platform.h>

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
#include <QtGui/qpa/qplatformwindow_p.h>
#endif

/* After the Qt headers: every class is declared #if QT_CONFIG(xcb) or #if QT_CONFIG(wayland). */
#include "../stubs/QNativeInterface_arginfo.h"

#if QT_CONFIG(xcb)
static zend_class_entry *phpqt_ce_QNativeInterface_QX11Application;
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
static zend_class_entry *phpqt_ce_QNativeInterface_QWaylandApplication;
static zend_class_entry *phpqt_ce_QNativeInterface_Private_QWaylandWindow;
#endif

void phpqt_register_QNativeInterface()
{
#if QT_CONFIG(xcb)
	phpqt_ce_QNativeInterface_QX11Application = register_class_QNativeInterface_QX11Application();
	phpqt_value_setup(phpqt_ce_QNativeInterface_QX11Application);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
	phpqt_ce_QNativeInterface_QWaylandApplication = register_class_QNativeInterface_QWaylandApplication();
	phpqt_value_setup(phpqt_ce_QNativeInterface_QWaylandApplication);

	phpqt_ce_QNativeInterface_Private_QWaylandWindow = register_class_QNativeInterface_Private_QWaylandWindow(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QNativeInterface_Private_QWaylandWindow);
	phpqt_map_class("QNativeInterface::Private::QWaylandWindow", phpqt_ce_QNativeInterface_Private_QWaylandWindow);
#endif
}

#if QT_CONFIG(xcb) || (QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland))
/* The template's type, named: a PHP class name, with or without its leading backslash, in any case. */
static bool phpqt_names(zend_string *name, zend_class_entry *ce)
{
	const char *given = ZSTR_VAL(name);
	size_t length = ZSTR_LEN(name);

	if (length > 0 && given[0] == '\\') {
		given++;
		length--;
	}

	return zend_binary_strcasecmp(given, length, ZSTR_VAL(ce->name), ZSTR_LEN(ce->name)) == 0;
}

/* The application owns its interface: PHP reads it while the application still answers with it. */
template <typename Interface>
static bool phpqt_application_answers(void *ptr, QObject *owner)
{
	QGuiApplication *application = qobject_cast<QGuiApplication *>(owner);

	return application != nullptr && application->nativeInterface<Interface>() == ptr;
}

template <typename Interface>
static void phpqt_return_application_interface(zval *rv, QGuiApplication *application, zend_class_entry *ce)
{
	Interface *interface = application->nativeInterface<Interface>();

	if (interface == nullptr) {
		ZVAL_NULL(rv);
		return;
	}

	object_init_ex(rv, ce);
	phpqt_value_borrow(Z_OBJ_P(rv), interface, application, phpqt_application_answers<Interface>);
}
#endif

/*
 * QGuiApplication::nativeInterface<T>(): Qt resolves T by its name, so PHP names it. Null where the
 * running platform has no such interface, as Qt answers nullptr, and for a name this build does not bind.
 */
void phpqt_application_native_interface(zval *rv, QGuiApplication *application, zend_string *interface)
{
#if QT_CONFIG(xcb)
	if (phpqt_names(interface, phpqt_ce_QNativeInterface_QX11Application)) {
		phpqt_return_application_interface<QNativeInterface::QX11Application>(rv, application, phpqt_ce_QNativeInterface_QX11Application);
		return;
	}
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
	if (phpqt_names(interface, phpqt_ce_QNativeInterface_QWaylandApplication)) {
		phpqt_return_application_interface<QNativeInterface::QWaylandApplication>(rv, application, phpqt_ce_QNativeInterface_QWaylandApplication);
		return;
	}
#endif
	(void) application;
	(void) interface;
	ZVAL_NULL(rv);
}

/* QWindow::nativeInterface<T>(), named the same way. The Wayland interface is the platform window, a QObject. */
void phpqt_window_native_interface(zval *rv, QWindow *window, zend_string *interface)
{
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
	if (phpqt_names(interface, phpqt_ce_QNativeInterface_Private_QWaylandWindow)) {
		phpqt_box(rv, window->nativeInterface<QNativeInterface::Private::QWaylandWindow>());
		return;
	}
#endif
	(void) window;
	(void) interface;
	ZVAL_NULL(rv);
}

#if QT_CONFIG(xcb)
ZEND_METHOD(QNativeInterface_QX11Application, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QNativeInterface_QX11Application, display)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QNativeInterface::QX11Application, x11);

	RETURN_LONG((zend_long) (uintptr_t) x11->display());
}
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0) && QT_CONFIG(wayland)
ZEND_METHOD(QNativeInterface_QWaylandApplication, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QNativeInterface_QWaylandApplication, display)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QNativeInterface::QWaylandApplication, wayland);

	RETURN_LONG((zend_long) (uintptr_t) wayland->display());
}

ZEND_METHOD(QNativeInterface_Private_QWaylandWindow, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(QNativeInterface_Private_QWaylandWindow, surface)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QNativeInterface::Private::QWaylandWindow, window);

	RETURN_LONG((zend_long) (uintptr_t) window->surface());
}
#endif

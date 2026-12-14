/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: d8e5bfda643c51243a04e34df84e4113d0414481 */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QEventLoop___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, parent, QObject, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QEventLoop_exec, 0, 0, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, flags, QEventLoop\\ProcessEventsFlag, MAY_BE_LONG, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QEventLoop_exit, 0, 0, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, returnCode, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QEventLoop_quit, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QEventLoop_isRunning, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_METHOD(QEventLoop, __construct);
ZEND_METHOD(QEventLoop, exec);
ZEND_METHOD(QEventLoop, exit);
ZEND_METHOD(QEventLoop, quit);
ZEND_METHOD(QEventLoop, isRunning);

static const zend_function_entry class_QEventLoop_methods[] = {
	ZEND_ME(QEventLoop, __construct, arginfo_class_QEventLoop___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QEventLoop, exec, arginfo_class_QEventLoop_exec, ZEND_ACC_PUBLIC)
	ZEND_ME(QEventLoop, exit, arginfo_class_QEventLoop_exit, ZEND_ACC_PUBLIC)
	ZEND_ME(QEventLoop, quit, arginfo_class_QEventLoop_quit, ZEND_ACC_PUBLIC)
	ZEND_ME(QEventLoop, isRunning, arginfo_class_QEventLoop_isRunning, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_QEventLoop_ProcessEventsFlag(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("QEventLoop\\ProcessEventsFlag", IS_LONG, NULL);

	zval enum_case_ALL_EVENTS_value;
	ZVAL_LONG(&enum_case_ALL_EVENTS_value, 0);
	zend_enum_add_case_cstr(class_entry, "ALL_EVENTS", &enum_case_ALL_EVENTS_value);

	zval enum_case_EXCLUDE_USER_INPUT_EVENTS_value;
	ZVAL_LONG(&enum_case_EXCLUDE_USER_INPUT_EVENTS_value, 1);
	zend_enum_add_case_cstr(class_entry, "EXCLUDE_USER_INPUT_EVENTS", &enum_case_EXCLUDE_USER_INPUT_EVENTS_value);

	zval enum_case_EXCLUDE_SOCKET_NOTIFIERS_value;
	ZVAL_LONG(&enum_case_EXCLUDE_SOCKET_NOTIFIERS_value, 2);
	zend_enum_add_case_cstr(class_entry, "EXCLUDE_SOCKET_NOTIFIERS", &enum_case_EXCLUDE_SOCKET_NOTIFIERS_value);

	zval enum_case_WAIT_FOR_MORE_EVENTS_value;
	ZVAL_LONG(&enum_case_WAIT_FOR_MORE_EVENTS_value, 4);
	zend_enum_add_case_cstr(class_entry, "WAIT_FOR_MORE_EVENTS", &enum_case_WAIT_FOR_MORE_EVENTS_value);

	zval enum_case_X11_EXCLUDE_TIMERS_value;
	ZVAL_LONG(&enum_case_X11_EXCLUDE_TIMERS_value, 8);
	zend_enum_add_case_cstr(class_entry, "X11_EXCLUDE_TIMERS", &enum_case_X11_EXCLUDE_TIMERS_value);

	zval enum_case_EVENT_LOOP_EXEC_value;
	ZVAL_LONG(&enum_case_EVENT_LOOP_EXEC_value, 32);
	zend_enum_add_case_cstr(class_entry, "EVENT_LOOP_EXEC", &enum_case_EVENT_LOOP_EXEC_value);

	zval enum_case_DIALOG_EXEC_value;
	ZVAL_LONG(&enum_case_DIALOG_EXEC_value, 64);
	zend_enum_add_case_cstr(class_entry, "DIALOG_EXEC", &enum_case_DIALOG_EXEC_value);

	zval enum_case_APPLICATION_EXEC_value;
	ZVAL_LONG(&enum_case_APPLICATION_EXEC_value, 128);
	zend_enum_add_case_cstr(class_entry, "APPLICATION_EXEC", &enum_case_APPLICATION_EXEC_value);

	return class_entry;
}

static zend_class_entry *register_class_QEventLoop(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QEventLoop", class_QEventLoop_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

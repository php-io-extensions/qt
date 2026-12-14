#include "runtime.h"
#include "../stubs/QEventLoop_arginfo.h"

#include <QtCore/QEventLoop>

void phpqt_register_QEventLoop()
{
	phpqt_ce_QEventLoop_ProcessEventsFlag = register_class_QEventLoop_ProcessEventsFlag();
	phpqt_ce_QEventLoop = register_class_QEventLoop(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QEventLoop);
	phpqt_map_class("QEventLoop", phpqt_ce_QEventLoop);
}

ZEND_METHOD(QEventLoop, __construct)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QObject)
	ZEND_PARSE_PARAMETERS_END();

	QObject *qparent = phpqt_arg(parent, 1, &failed);
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new QEventLoop(qparent));
}

ZEND_METHOD(QEventLoop, exec)
{
	zend_object *flags_case = nullptr;
	zend_long flags_long = 0;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_LONG(flags_case, phpqt_ce_QEventLoop_ProcessEventsFlag, flags_long)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QEventLoop, loop);

	RETURN_LONG(static_cast<zend_long>(loop->exec(QEventLoop::ProcessEventsFlags(static_cast<int>(phpqt_enum_value(flags_case, flags_long))))));
}

ZEND_METHOD(QEventLoop, exit)
{
	zend_long code = 0;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(code)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_long_fits(code, INT_MIN, INT_MAX, 1)) {
		RETURN_THROWS();
	}
	PHPQT_THIS(QEventLoop, loop);

	loop->exit(static_cast<int>(code));
}

ZEND_METHOD(QEventLoop, quit)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QEventLoop, loop);

	loop->quit();
}

ZEND_METHOD(QEventLoop, isRunning)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QEventLoop, loop);

	RETURN_BOOL(loop->isRunning());
}

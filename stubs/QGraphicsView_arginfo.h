/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 4e1af39dc53d550cd38a6a0be2a8030e35856737 */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QGraphicsScene___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, parent, QObject, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QGraphicsScene_addItem, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, item, QGraphicsObject, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QGraphicsScene_setSceneRect, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, rect, QRectF, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_QGraphicsView___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, parent, QWidget, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QGraphicsView_setScene, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, scene, QGraphicsScene, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QGraphicsView_setBackgroundBrush, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, brush, QBrush, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_QGraphicsView_setHorizontalScrollBarPolicy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, policy, Qt\\ScrollBarPolicy, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_QGraphicsView_setVerticalScrollBarPolicy arginfo_class_QGraphicsView_setHorizontalScrollBarPolicy

ZEND_METHOD(QGraphicsScene, __construct);
ZEND_METHOD(QGraphicsScene, addItem);
ZEND_METHOD(QGraphicsScene, setSceneRect);
ZEND_METHOD(QGraphicsView, __construct);
ZEND_METHOD(QGraphicsView, setScene);
ZEND_METHOD(QGraphicsView, setBackgroundBrush);
ZEND_METHOD(QGraphicsView, setHorizontalScrollBarPolicy);
ZEND_METHOD(QGraphicsView, setVerticalScrollBarPolicy);

static const zend_function_entry class_QGraphicsScene_methods[] = {
	ZEND_ME(QGraphicsScene, __construct, arginfo_class_QGraphicsScene___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsScene, addItem, arginfo_class_QGraphicsScene_addItem, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsScene, setSceneRect, arginfo_class_QGraphicsScene_setSceneRect, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_QGraphicsView_methods[] = {
	ZEND_ME(QGraphicsView, __construct, arginfo_class_QGraphicsView___construct, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsView, setScene, arginfo_class_QGraphicsView_setScene, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsView, setBackgroundBrush, arginfo_class_QGraphicsView_setBackgroundBrush, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsView, setHorizontalScrollBarPolicy, arginfo_class_QGraphicsView_setHorizontalScrollBarPolicy, ZEND_ACC_PUBLIC)
	ZEND_ME(QGraphicsView, setVerticalScrollBarPolicy, arginfo_class_QGraphicsView_setVerticalScrollBarPolicy, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_QGraphicsObject(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QGraphicsObject", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_ABSTRACT|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QGraphicsScene(zend_class_entry *class_entry_QObject)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QGraphicsScene", class_QGraphicsScene_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QObject, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_QGraphicsView(zend_class_entry *class_entry_QFrame)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "QGraphicsView", class_QGraphicsView_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_QFrame, ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

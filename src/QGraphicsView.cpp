#include "runtime.h"
#include "../stubs/QGraphicsView_arginfo.h"

#include <QtGui/QBrush>
#include <QtWidgets/QGraphicsObject>
#include <QtWidgets/QGraphicsScene>
#include <QtWidgets/QGraphicsView>

void phpqt_register_QGraphicsView()
{
	phpqt_ce_QGraphicsObject = register_class_QGraphicsObject(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QGraphicsObject);
	phpqt_map_class("QGraphicsObject", phpqt_ce_QGraphicsObject);

	phpqt_ce_QGraphicsScene = register_class_QGraphicsScene(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QGraphicsScene);
	phpqt_map_class("QGraphicsScene", phpqt_ce_QGraphicsScene);

	phpqt_ce_QGraphicsView = register_class_QGraphicsView(phpqt_ce_QFrame);
	phpqt_object_setup(phpqt_ce_QGraphicsView);
	phpqt_map_class("QGraphicsView", phpqt_ce_QGraphicsView);
}

/* ---- QGraphicsScene ---------------------------------------------------- */

ZEND_METHOD(QGraphicsScene, __construct)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QObject)
	ZEND_PARSE_PARAMETERS_END();

	/* Qt dereferences the missing application (SIGSEGV): the scene reads its style and font. */
	if (!PHPQT_PROBE_OFF("qapp-graphics-scene") && (qobject_cast<QApplication *>(QCoreApplication::instance()) == nullptr)) {
		zend_throw_exception(phpqt_ce_QtException, "QGraphicsScene needs a QApplication first", 0); /* binding:qapp-graphics-scene */
		RETURN_THROWS();
	}

	QObject *qparent = phpqt_arg(parent, 1, &failed);
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new QGraphicsScene(qparent));
}

ZEND_METHOD(QGraphicsScene, addItem)
{
	zend_object *item_obj;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(item_obj, phpqt_ce_QGraphicsObject)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGraphicsScene, scene);

	QGraphicsObject *item = qobject_cast<QGraphicsObject *>(phpqt_arg(item_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	scene->addItem(item);
	/* The scene deletes its items: PHP no longer does. */
	phpqt_object_from(item_obj)->owned = false;
}

ZEND_METHOD(QGraphicsScene, setSceneRect)
{
	zend_object *rect_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(rect_obj, phpqt_ce_QRectF)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGraphicsScene, scene);

	QRectF *rect = static_cast<QRectF *>(phpqt_value_arg(rect_obj, 1));
	if (rect == nullptr) {
		RETURN_THROWS();
	}

	scene->setSceneRect(*rect);
}

/* ---- QGraphicsView ----------------------------------------------------- */

ZEND_METHOD(QGraphicsView, __construct)
{
	phpqt_construct_widget<QGraphicsView>(INTERNAL_FUNCTION_PARAM_PASSTHRU); /* binding:qapp-graphics-view */
}

ZEND_METHOD(QGraphicsView, setScene)
{
	zend_object *scene_obj = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(scene_obj, phpqt_ce_QGraphicsScene)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGraphicsView, view);

	QGraphicsScene *scene = static_cast<QGraphicsScene *>(phpqt_arg(scene_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	view->setScene(scene);
}

ZEND_METHOD(QGraphicsView, setBackgroundBrush)
{
	zend_object *brush_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(brush_obj, phpqt_ce_QBrush)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGraphicsView, view);

	QBrush *brush = static_cast<QBrush *>(phpqt_value_arg(brush_obj, 1));
	if (brush == nullptr) {
		RETURN_THROWS();
	}

	view->setBackgroundBrush(*brush);
}

#define PHPQT_SCROLLBAR_POLICY(name, call) \
ZEND_METHOD(QGraphicsView, name) \
{ \
	zend_object *policy; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_OBJ_OF_CLASS(policy, phpqt_ce_Qt_ScrollBarPolicy) \
	ZEND_PARSE_PARAMETERS_END(); \
	PHPQT_THIS(QGraphicsView, view); \
	view->call(static_cast<Qt::ScrollBarPolicy>(phpqt_enum_value(policy, Qt::ScrollBarAsNeeded))); \
}

PHPQT_SCROLLBAR_POLICY(setHorizontalScrollBarPolicy, setHorizontalScrollBarPolicy)
PHPQT_SCROLLBAR_POLICY(setVerticalScrollBarPolicy, setVerticalScrollBarPolicy)

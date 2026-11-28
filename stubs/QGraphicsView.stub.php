<?php

/** @generate-class-entries */

/**
 * A QGraphicsItem that is a QObject too. Abstract in Qt. A QGraphicsItem argument takes one.
 *
 * @not-serializable
 */
abstract class QGraphicsObject extends QObject
{
}

/**
 * @not-serializable
 */
class QGraphicsScene extends QObject
{
    public function __construct(?QObject $parent = null) {}

    /** The scene takes ownership of the item. */
    public function addItem(QGraphicsObject $item): void {}

    public function setSceneRect(QRectF $rect): void {}
}

/**
 * Draws its scene in its viewport, an ordinary widget: no native window of its own.
 *
 * @not-serializable
 */
class QGraphicsView extends QFrame
{
    public function __construct(?QWidget $parent = null) {}

    /** The view does not take ownership of the scene. */
    public function setScene(?QGraphicsScene $scene): void {}

    public function setBackgroundBrush(QBrush $brush): void {}

    /** QAbstractScrollArea::setHorizontalScrollBarPolicy(). */
    public function setHorizontalScrollBarPolicy(Qt\ScrollBarPolicy $policy): void {}

    /** QAbstractScrollArea::setVerticalScrollBarPolicy(). */
    public function setVerticalScrollBarPolicy(Qt\ScrollBarPolicy $policy): void {}
}

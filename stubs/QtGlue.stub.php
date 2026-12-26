<?php

/** @generate-class-entries */

/**
 * The trampoline QObject::installEventFilter() needs: Qt hands the filter every event of each
 * watched object, and this one hands each to PHP as eventFilter(watched, event). Returning true
 * stops the event, as eventFilter() does.
 *
 * @not-serializable
 */
final class QEventFilter extends QObject
{
    /** @param callable $filter called as $filter(QObject $watched, QEvent $event): bool; $event lives only during the call */
    public function __construct(callable $filter) {}
}

/**
 * The QStyledItemDelegate subclass a view needs to draw its rows: Qt calls paint(), sizeHint()
 * and editorEvent() on it, and each goes to the PHP callable given for it. A null callable
 * leaves that call to QStyledItemDelegate. $painter, $option and $event live only during the call.
 *
 * @not-serializable
 */
final class QPaintDelegate extends QStyledItemDelegate
{
    /**
     * @param callable|null $paint called as $paint(QPainter $painter, QStyleOptionViewItem $option, QModelIndex $index): void
     * @param callable|null $sizeHint called as $sizeHint(QStyleOptionViewItem $option, QModelIndex $index): QSize
     * @param callable|null $editorEvent called as $editorEvent(QEvent $event, QAbstractItemModel $model, QStyleOptionViewItem $option, QModelIndex $index): bool
     */
    public function __construct(?callable $paint, ?callable $sizeHint = null, ?callable $editorEvent = null, ?QObject $parent = null) {}
}

/**
 * A QWidget whose paintEvent() calls PHP with a QPainter begun on the widget and the rectangle
 * Qt asks to have painted: the trampoline a PHP painter needs on a plain widget, as
 * QOpenGLPainter is for paintGL(). The painter lives only during the call and is ended after it.
 *
 * @not-serializable
 */
final class QPaintWidget extends QWidget
{
    /** @param callable $paint called as $paint(QPainter $painter, QRect $rect): void from paintEvent() */
    public function __construct(callable $paint, ?QWidget $parent = null) {}
}

/**
 * A QWidget whose hasHeightForWidth() is true and whose heightForWidth() calls PHP with the
 * width Qt asks about: the trampoline a layout needs to give a widget the height its width
 * calls for. Qt asks the widget itself only while it has no layout of its own.
 *
 * @not-serializable
 */
final class QHeightForWidthWidget extends QWidget
{
    /** @param callable $heightForWidth called as $heightForWidth(int $width): int from heightForWidth() */
    public function __construct(callable $heightForWidth, ?QWidget $parent = null) {}
}

<?php

/** @generate-class-entries */

/**
 * @not-serializable
 */
class QWidget extends QObject
{
    public function __construct(?QWidget $parent = null, Qt\WindowType|int $f = 0) {}

    /** A widget that embeds $window; the container owns the window. */
    public static function createWindowContainer(QWindow $window, ?QWidget $parent = null, Qt\WindowType|int $flags = 0): QWidget {}

    public function show(): void {}

    public function hide(): void {}

    public function close(): bool {}

    public function isVisible(): bool {}

    public function setVisible(bool $visible): void {}

    public function showFullScreen(): void {}

    public function showNormal(): void {}

    public function isFullScreen(): bool {}

    /** The screen the widget is on; null for a widget with no window that is on none. */
    public function screen(): ?QScreen {}

    /**
     * repaint(const QRegion &): paints $region at once, as a paint event, and returns when it is
     * painted. Qt paints nothing outside the region.
     */
    public function repaint(QRegion $region): void {}

    /** The widget takes ownership of $effect and deletes the one it held. */
    public function setGraphicsEffect(?QGraphicsEffect $effect): void {}

    public function graphicsEffect(): ?QGraphicsEffect {}

    public function isWindow(): bool {}

    public function isActiveWindow(): bool {}

    public function activateWindow(): void {}

    public function setFocus(): void {}

    public function clearFocus(): void {}

    public function hasFocus(): bool {}

    /** QWidget::focusWidget(): the last child of this widget setFocus() was called on; on a window, the widget that gets focus when it is activated. */
    public function focusWidget(): ?QWidget {}

    public function focusPolicy(): Qt\FocusPolicy {}

    public function setFocusPolicy(Qt\FocusPolicy $policy): void {}

    /** QWidget::setTabOrder(first, second): Tab moves from $first to $second. */
    public static function setTabOrder(QWidget $first, QWidget $second): void {}

    /** qwidget.h:553: the widget after this one in the focus chain, the order Tab follows. */
    public function nextInFocusChain(): ?QWidget {}

    /** qwidget.h:554: the widget before this one in the focus chain, the order Shift-Tab follows. */
    public function previousInFocusChain(): ?QWidget {}

    /** QWidget::insertAction(before, action): inserts $action into this widget's list of actions before $before; appends it when $before is null or is not an action of this widget. The widget does not take ownership of $action. */
    public function insertAction(?QAction $before, QAction $action): void {}

    /** QWidget::removeAction(action): removes $action from this widget's list of actions. The action is not deleted. */
    public function removeAction(QAction $action): void {}

    public function raise(): void {}

    public function lower(): void {}

    /** QWidget::stackUnder(w): places this widget under $w; both must be siblings, Qt ignores it otherwise. */
    public function stackUnder(QWidget $w): void {}

    public function windowTitle(): string {}

    public function setWindowTitle(string $title): void {}

    public function resize(int $w, int $h): void {}

    public function width(): int {}

    public function height(): int {}

    public function parentWidget(): ?QWidget {}

    /** The global (screen) point in this widget's coordinates. */
    public function mapFromGlobal(QPointF $pos): QPointF {}

    /** This widget's point in global (screen) coordinates. */
    public function mapToGlobal(QPointF $pos): QPointF {}

    public function accessibleName(): string {}

    public function setAccessibleName(string $name): void {}

    public function setAttribute(Qt\WidgetAttribute $attribute, bool $on = true): void {}

    public function setLayoutDirection(Qt\LayoutDirection $direction): void {}

    public function testAttribute(Qt\WidgetAttribute $attribute): bool {}

    public function setLayout(QLayout $layout): void {}

    public function layout(): ?QLayout {}

    public function style(): QStyle {}

    public function setMinimumSize(int $minw, int $minh): void {}

    public function minimumWidth(): int {}

    public function minimumHeight(): int {}

    /** QWIDGETSIZE_MAX (16777215) is no limit, Qt's default; Qt bounds both to 0..QWIDGETSIZE_MAX with a warning. */
    public function setMaximumSize(int $maxw, int $maxh): void {}

    public function maximumSize(): QSize {}

    public function setMaximumWidth(int $maxw): void {}

    public function maximumWidth(): int {}

    public function setMaximumHeight(int $maxh): void {}

    public function maximumHeight(): int {}

    public function setFixedSize(int $w, int $h): void {}

    public function sizeHint(): QSize {}

    public function size(): QSize {}

    public function setSizePolicy(QSizePolicy\Policy $horizontal, QSizePolicy\Policy $vertical): void {}

    public function move(int $x, int $y): void {}

    public function setGeometry(int $x, int $y, int $w, int $h): void {}

    public function geometry(): QRect {}

    public function pos(): QPoint {}

    public function setEnabled(bool $enabled): void {}

    public function isEnabled(): bool {}

    public function setAutoFillBackground(bool $enabled): void {}

    public function autoFillBackground(): bool {}

    public function setStyleSheet(string $styleSheet): void {}

    public function styleSheet(): string {}

    public function cursor(): QCursor {}

    public function setCursor(QCursor $cursor): void {}

    public function unsetCursor(): void {}

    public function setToolTip(string $toolTip): void {}

    public function toolTip(): string {}

    public function devicePixelRatioF(): float {}

    public function setFont(QFont $font): void {}

    /** A copy of the widget's font. */
    public function font(): QFont {}

    /** QWidget::setParent(QWidget *): a parent that is not a widget is a TypeError. */
    public function setParent(?QObject $parent): void {}

    /** @return int Qt::WindowFlags: Qt\WindowType values or-ed together */
    public function windowFlags(): int {}

    public function setWindowFlags(Qt\WindowType|int $type): void {}

    public function windowModality(): Qt\WindowModality {}

    public function setWindowModality(Qt\WindowModality $windowModality): void {}

    /** The window the widget is in: the widget itself when it is a window. */
    public function window(): QWidget {}

    /** The QWindow a native widget is shown through: a window's, once it has been made; null otherwise. */
    public function windowHandle(): ?QWindow {}
}

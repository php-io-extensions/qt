<?php

/** @generate-class-entries */

namespace QSizePolicy {
    enum Policy: int
    {
        case FIXED = 0;
        case MINIMUM = 1;
        case MAXIMUM = 4;
        case PREFERRED = 5;
        case MINIMUM_EXPANDING = 3;
        case EXPANDING = 7;
        case IGNORED = 13;
    }
}

namespace {
    /**
     * Abstract in Qt: made through QVBoxLayout, QHBoxLayout or QGridLayout.
     *
     * @not-serializable
     */
    abstract class QLayout extends QObject
    {
        public function setSpacing(int $spacing): void {}

        public function spacing(): int {}

        public function setContentsMargins(int $left, int $top, int $right, int $bottom): void {}

        public function count(): int {}

        /** Takes the widget out of the layout; the widget itself stays. */
        public function removeWidget(QWidget $widget): void {}

        /**
         * setMenuBar(QWidget *): the layout keeps a row above its items for $widget, as a
         * QMainWindow does for its menu bar; null gives the row up. Qt makes the widget a child of
         * the layout's parent widget; until the layout has one, the layout keeps the widget alive,
         * as it does a widget added to it.
         */
        public function setMenuBar(?QWidget $widget): void {}

        public function menuBar(): ?QWidget {}

        public function indexOf(QWidget $widget): int {}

        /**
         * Takes an item itemAt() lent, or a nested layout (a QLayout is a QLayoutItem in Qt), out of this layout, as Qt
         * does; the widgets inside stay where they are. A nested layout goes back to PHP, which deletes it once its
         * last reference goes. An item Qt made (a widget's, a stretch) is deleted with its removal; a spacer PHP made
         * is PHP's again. One the layout does not hold is ignored.
         */
        public function removeItem(QLayoutItem|QLayout $item): void {}

        public function itemAt(int $index): ?QLayoutItem {}

        public function invalidate(): void {}
    }

    /**
     * An item a layout holds and lends: it reads as deleted once the layout no longer holds it.
     *
     * @not-serializable
     */
    class QLayoutItem
    {
        private function __construct() {}

        public function widget(): ?QWidget {}

        public function layout(): ?QLayout {}

        public function spacerItem(): ?QSpacerItem {}
    }

    /**
     * A layout item that only takes space. PHP owns one it made until a layout takes it; it reports
     * "deleted" once the layout deletes it.
     *
     * @not-serializable
     */
    final class QSpacerItem extends QLayoutItem
    {
        public function __construct(int $w, int $h, QSizePolicy\Policy $hPolicy = QSizePolicy\Policy::MINIMUM, QSizePolicy\Policy $vPolicy = QSizePolicy\Policy::MINIMUM) {}

        public function changeSize(int $w, int $h, QSizePolicy\Policy $hPolicy = QSizePolicy\Policy::MINIMUM, QSizePolicy\Policy $vPolicy = QSizePolicy\Policy::MINIMUM): void {}

        public function sizeHint(): QSize {}
    }

    /**
     * @not-serializable
     */
    class QBoxLayout extends QLayout
    {
        private function __construct() {}

        public function addWidget(QWidget $widget, int $stretch = 0, Qt\AlignmentFlag|int $alignment = 0): void {}

        /** A negative index appends; an index past count() is a ValueError. */
        public function insertWidget(int $index, QWidget $widget, int $stretch = 0, Qt\AlignmentFlag|int $alignment = 0): void {}

        public function addLayout(QLayout $layout, int $stretch = 0): void {}

        /** The box takes $layout as its child, as addLayout() does; a negative index appends. */
        public function insertLayout(int $index, QLayout $layout, int $stretch = 0): void {}

        public function addStretch(int $stretch = 0): void {}

        public function setStretch(int $index, int $stretch): void {}

        public function stretch(int $index): int {}

        public function setAlignment(QWidget $widget, Qt\AlignmentFlag|int $alignment): bool {}
    }

    /**
     * @not-serializable
     */
    class QVBoxLayout extends QBoxLayout
    {
        public function __construct(?QWidget $parent = null) {}
    }

    /**
     * @not-serializable
     */
    class QHBoxLayout extends QBoxLayout
    {
        public function __construct(?QWidget $parent = null) {}
    }

    /**
     * @not-serializable
     */
    class QGridLayout extends QLayout
    {
        public function __construct(?QWidget $parent = null) {}

        public function addWidget(QWidget $widget, int $row, int $column, int $rowSpan = 1, int $columnSpan = 1, Qt\AlignmentFlag|int $alignment = 0): void {}

        /** The grid takes $layout as its child; a layout that already has a parent is Qt's warning, not added. */
        public function addLayout(QLayout $layout, int $row, int $column, int $rowSpan = 1, int $columnSpan = 1, Qt\AlignmentFlag|int $alignment = 0): void {}

        public function rowCount(): int {}

        public function columnCount(): int {}

        public function setHorizontalSpacing(int $spacing): void {}

        public function setVerticalSpacing(int $spacing): void {}

        public function itemAtPosition(int $row, int $column): ?QLayoutItem {}

        public function setRowStretch(int $row, int $stretch): void {}

        public function setColumnStretch(int $column, int $stretch): void {}

        public function rowStretch(int $row): int {}

        public function columnStretch(int $column): int {}

        /** The layout takes the item; one another layout holds is a ValueError. */
        public function addItem(QSpacerItem $item, int $row, int $column, int $rowSpan = 1, int $columnSpan = 1, Qt\AlignmentFlag|int $alignment = 0): void {}
    }
}

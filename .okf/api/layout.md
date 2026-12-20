---
type: API
title: Layout and geometry
description: Qt owns geometry; PHP installs layouts, adds widgets with stretch and alignment, and reads sizes back as QSize, QPoint and QRect.
resource: src/QLayout.cpp
tags: [qt, layout, widgets]
status: draft
generated: { by: Codex, at: 2026-12-20T18:05:00Z }
sources:
  - id: layout
    resource: src/QLayout.cpp
    title: QLayout family
  - id: widget
    resource: src/QWidget.cpp
    title: QWidget geometry methods
  - id: test
    resource: tests/LayoutTest.php
    title: Box, grid, absolute placement
---

# Overview

Three ways a child lands in a parent, each one Qt call:[^layout]

| Arrangement | Calls |
|---|---|
| Column / row | `new QVBoxLayout($host)` / `new QHBoxLayout($host)` installs the layout on `$host`, which owns it; `addWidget($w, $stretch, $alignment)` reparents `$w` into the host; `insertWidget` (a negative index appends. Past `count()`, Qt 6.4.2 can crash, while Qt 6.8.2 warns and appends), `addLayout`, `addStretch`, `setStretch`, `setAlignment` as in Qt |
| Grid | `new QGridLayout($host)`, `addWidget($w, $row, $col, $rowSpan, $colSpan, $alignment)`; `rowCount`/`columnCount` grow with what was added |
| Absolute | no layout on the parent: `new QWidget($host)` then `move($x, $y)` / `setGeometry($x, $y, $w, $h)`; `$host->layout()` stays null |

Nested layouts at an index: `insertLayout($i, $layout, $stretch)` (the box becomes the layout's parent, as with `addLayout()`; PHP no longer deletes it); `removeItem($row)` (or `removeItem($box->itemAt($i))`) takes it out again; a layout the box does not hold is ignored: Qt clears its parent, PHP owns it once more and deletes it with its last reference, its widgets stay where they are (`$row->removeWidget($w)` then `$box->addWidget($w)` moves one back). A box asks a vertical child for its height at the box's full width, ignoring the child's alignment flag and maximum width, and then places it narrower; a child in a stretch-child-stretch `QHBoxLayout` is asked at the width it gets (`tests/LayoutTest.php`).

Removal: `removeWidget($w)` takes the item out of the layout only; the widget keeps its parent until `setParent(null)` (or deletion). `itemAt($i)` and `itemAtPosition($r, $c)` return the slot's `QLayoutItem` (null for an empty slot); its `widget()`, `layout()` or `spacerItem()` says what fills it. An item read from a layout reads as deleted once the layout no longer lists it.[^layout]

Sizes come back as Qt's values, never computed in PHP: `size()` and `sizeHint()` as `QSize`, `pos()` as `QPoint`, `geometry()` as `QRect`. Constraints: `setMinimumSize`, `setFixedSize`, `setSizePolicy(QSizePolicy\Policy $h, QSizePolicy\Policy $v)`. `Qt\AlignmentFlag` is a QFlags parameter: pass a case or an OR'd int (`Qt\AlignmentFlag::TOP->value | Qt\AlignmentFlag::LEFT->value`).[^widget]

Ownership follows the [object model](/architecture/object-model.md): a layout made with a parent, or later passed to `setLayout()`/`addLayout()`, has a Qt parent and is not deleted by PHP; a parentless layout is deleted with its PHP object.

Building before installing, Qt's usual order, works with temporaries: `$col = new QVBoxLayout(); $col->addWidget(new QLabel('x')); $host->setLayout($col);`. Qt reparents a widget only when the layout already sits on a widget, so until `setLayout()` the label has no parent; the layout holds the label's wrapper (a hold, a QObject child of the native layout) so PHP does not delete it while the layout lists it. Holds die with the native layout, after its items: a layout dropped without ever being installed frees its widgets; `removeWidget()` releases the widget's hold at once. Nested layouts (`addLayout($inner)` before installing) keep their own holds until the outer layout is deleted.[^layout]

Qt lays out lazily: after `show()` a `QCoreApplication::processEvents()` lets the first layout pass run before sizes are read.[^test]

[^layout]: QLayout family
[^widget]: QWidget geometry methods
[^test]: Box, grid, absolute placement

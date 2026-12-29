# Log

## 2026-12-28

* [ext-qt](runbooks/build.md) is 0.12.3, for the bindings below.
* **Drag and drop**: `QDropEvent`, `QDragMoveEvent`, `QDragEnterEvent`, `QDragLeaveEvent`, `Qt\DropAction`, and the URLs of `QMimeData`; `QUrl::isLocalFile()` and `toLocalFile()`. See [surface](api/surface.md).
* **Tabs**: `QTabBar` from `QTabWidget::tabBar()`, with its tabs' buttons; closable and movable tabs.
* **Trash**: `QFile::moveToTrash()`, whose failure `errorString()` tells.
* **Full screen and screens**: `QWidget::showFullScreen()`, `showNormal()`, `isFullScreen()`, `screen()`; `QGuiApplication::screens()`; `QScreen` with `name`, `geometry`, `devicePixelRatio`, `refreshRate`. Built and installed on Ubuntu 24.04 (Qt 6.4.2, PHP 8.6 ZTS): `SurfaceTest`, `ApplicationTest`, `WidgetTest` and `WindowTest` pass on the installed build under a virtual display. Not built on the Mac.
* On Ubuntu 24.04 (Qt 6.4.2, PHP 8.6 ZTS): `SurfaceTest`, `ControlsTest`, `EventsTest`, `ValuesTest`, `WidgetTest`, `MenuTest` and `TextTest` pass. `ControlsTest` pastes, which ends the process on Qt 6.4 while nothing has ever been copied on the display.

## 2026-12-25

* The suite loads ext-qt and nothing else. `OpenGLWidgetTest` reads `isValid`, `defaultFramebufferObject` and `format` where it called ext-opengl; `VulkanInstanceTest` adopts the `VkInstance` of an instance Qt made itself where it built one through ext-vulkan, and gains a test of `create()` making its own; `ImageTest` drops the address taken from ext-fb, which the byte array test beside it covers. On macOS Qt 6.11.2: 322 passed with only ext-qt loaded.
* The two focus tests assert Qt's contract in both window states: `QWidget::focusWidget()` of the window follows `setFocus()` and Tab whether or not the window system made the window active, and `QApplication::focusWidget()` and `hasFocus()` agree with `isActiveWindow()`. The skip and the macOS exception they carried are gone.
* `WebEngineTest` skips on 32-bit ARM only under Qt 6.4, where the SIGBUS was seen; it turns Chromium's sandbox off for root, which is who runs a suite in a container.
* CI is one job per system: nine Linux jobs, each release (Trixie, Noble, Resolute) on each CPU (x86, Arm64, 32-bit ARM) in the release's own container with the PHPs its users install, and three macOS jobs on the runners `RUNNER_MACOS_15`, `RUNNER_MACOS_26` and `RUNNER_MACOS_27` name. Each job builds every PHP once, keeps the modules while the sources stand, and runs the suite under a time limit. On Linux `NativeInterfaceTest` runs again on Qt's minimal platform and on its wayland platform under a headless compositor. The first PHP of each job is also built with `--enable-qt-probes` and runs `tests/Probes`. A tag starts no suite.
* On Ubuntu 24.04 (Qt 6.4.2) under Xvfb, `tests/Pest.php` turns Qt's xcb OpenGL integration off for the video widget, and Qt then ends the process when a `QOpenGLWidget` is shown (seen in CI on x86, Arm64 and 32-bit ARM). The four `OpenGLWidgetTest` tests that show one skip there and nowhere else.
* The Linux jobs install the packages under `depends` as well, which is where Qt's wayland platform plugin comes from.

## 2026-12-24

* [ext-qt](runbooks/build.md) is 0.12.2, for the bindings below.

* [Bindings](api/surface.md): `QWidget::setLayoutDirection` and the `Qt\LayoutDirection` enum. A row laid out right to left puts its first widget at the right.
* [Bindings](api/surface.md): `QIcon::pixmap(QSize $size, QIcon\Mode $mode, QIcon\State $state)` with both enums, and `QPainter::setCompositionMode` with `QPainter\CompositionMode`. `NCompositionModes`, Qt's count of the modes, is newer than Qt 6.4 and left out, as `NThemeIcons` is.
* On Ubuntu 24.04 (Qt 6.4.2) `QPlainTextEdit::paste()` ends the process when the clipboard is empty, so `ControlsTest`'s cut, copy and paste test needs something copied there. Qt 6.11 pastes nothing.
* [Bindings](api/surface.md): `QHeightForWidthWidget`, the `QWidget::hasHeightForWidth` and `heightForWidth` trampoline, with its refusal site `qapp-height-for-width-widget` and probe.

## 2026-12-20

* Bumped [ext-qt](runbooks/build.md) to 0.12.1 for the APT release with the updated test suite.

* The [WebEngine tests](api/web-engine.md) skip Linux armhf due to a native crash on Noble. Other targets check navigation, reload and cancellation. Pixel and [URL mask](api/video.md) assertions construct the high bits with integer shifts to avoid out-of-range float casts on 32-bit PHP.

* [Timer and dispatcher checks](runbooks/build.md) assert event delivery and state independently of scheduler latency. Widget tests dispatch pending deletion and layout events instead of waiting a fixed time.

* 0.12.0 adds [APT release dispatch and Pest 5](runbooks/build.md). CI builds NTS and ZTS for PHP 8.4 through 8.6. Shared ext-sockets builds resolve Socket objects at runtime, and [wrapper offsets](architecture/object-model.md) use standard `offsetof` for PHP 8.6.
* On 32-bit PHP, event masks use a wide upper bound, [URL options](api/video.md) preserve the sign bit and [Vulkan surfaces](api/surface.md) keep all 64 bits. The suite checks native integer boundaries, signed pixel values and nonzero addresses.
* [Video](api/video.md) and [WebEngine](api/web-engine.md) tests observe live callback results under Xvfb. [Box layout](api/layout.md) tests use the documented negative append index on Qt 6.4.2.

## 2026-12-14

* New: [surface](api/surface.md) — `QEventLoop` (ctor, exec, exit, quit, isRunning), in `src/QEventLoop.cpp` with the `QEventLoop\ProcessEventsFlag` enum it now registers. A running loop is what Qt's macOS application delegate checks before it ends the process for a Quit. `tests/EventLoopTest.php`, ported from Qt's qeventloop tests. Mac (Qt 6.11.2, PHP 8.4 ZTS and NTS), gamingpc (Qt 6.4.2, ZTS), fnk (Qt 6.8.2, ZTS).

* New: [surface](api/surface.md) — `QWidget::windowHandle()`, the `QWindow` a window is shown through, null before Qt makes it and for a widget that is no window: an event filter on it sees every key and mouse event of the window before its widgets. `tests/WidgetTest.php`. Mac (Qt 6.11.2, ZTS), fnk (Qt 6.8.2, ZTS), gamingpc (Qt 6.4.2, ZTS).

* New: [surface](api/surface.md) — `QPaintWidget`, the `paintEvent()` trampoline (glue; site `qapp-paint-widget`, probed in `tests/Probes/ApplicationFirstTest.php`: Qt aborts with the check off), the value `QRegion`, `QWidget::repaint(QRegion)` and `QPainter::drawImage(QRect, QImage, QRect, flags)`, so PHP paints a plain widget from pixels at an address, by the rectangles that changed. `tests/PaintWidgetTest.php`, `tests/ValuesTest.php`, `tests/ImageTest.php`. Mac (Qt 6.11.2, PHP 8.4 ZTS), gamingpc (Qt 6.4.2, ZTS), fnk (Qt 6.8.2, ZTS). The `typemap` entry `QPaintDevice: [QPaintDevice, QWidget]` was added for a `QPainter(QWidget)` constructor that was not built, and nothing uses it.
* New: [surface](api/surface.md) — `QLayout::setMenuBar(?QWidget)` and `menuBar()`. A bar with no parent, set on a layout that has no host, is held as an added widget is, and let go when the row is given up or another bar takes it: without the hold PHP deleted the bar while the layout still named it. `tests/LayoutTest.php`, `tests/SurfaceTest.php`. Same three machines.
* **Open — `LayoutTest` on Linux, both seen on a build of `2aa8a10` too**: on gamingpc (Qt 6.4.2) `QBoxLayout::insertWidget()` past the end segfaults the child (`insertWidget(5, …)` on an empty box: exit 139; an in-range or negative index does not), so "lets Qt answer an insert past the end" fails there. On fnk (Qt 6.8.2, Wayland) "lays a width-capped, centred wrapping label out…" fails with a gap of 8 where it expects one below 0.

## 2026-12-12

* New: [surface](api/surface.md) — `QImageReader` (ctor, setAutoTransform, read, errorString) and `QImage::convertToFormat()`, `constBits()`, `bytesPerLine()`, so an image file is decoded by Qt and its pixels handed on by address with no pixel read in PHP. `tests/ImageTest.php`. Mac (Qt 6.12, PHP 8.4 ZTS and NTS), gamingpc (Qt 6.4, PHP 8.4 NTS and ZTS), fnk (Qt 6.8, PHP 8.4 ZTS).

## 2026-12-11

* New: [surface](api/surface.md) — `QScrollArea::takeWidget()`: removes the area's widget and returns it with no parent, so a widget can leave a scroll area (`setWidget()` takes no null). `tests/ControlsTest.php`. Mac (Qt 6.12, PHP 8.4 ZTS and NTS).
* New: [surface](api/surface.md) — `QAbstractItemView::currentIndex()` and `setCurrentIndex(QModelIndex)`, so a list view's current row is set and read from PHP. `tests/ItemViewTest.php`. Mac (Qt 6.12, PHP 8.4 ZTS and NTS).

## 2026-12-10

* New: [surface](api/surface.md) — Qt's `nativeInterface<T>()` as `QGuiApplication::nativeInterface(string $interface)` and `QWindow::nativeInterface(string $interface)`: `T` is named by its PHP class, since Qt resolves it by `TypeInfo::name()` and revision (`qnativeinterface.h`, `resolveInterface`). Null where Qt answers nullptr and for a class the build does not bind; no refusal. Interfaces: `QNativeInterface\QX11Application::display()` under `QT_CONFIG(xcb)`; `QNativeInterface\QWaylandApplication::display()` and `QNativeInterface\Private\QWaylandWindow::surface()` under Qt 6.5 and `QT_CONFIG(wayland)` (qtbase v6.4.3 declares neither, v6.5.0 both; `QT_FEATURE_wayland` does not exist in 6.4's QtGui, and the merged `#if QT_VERSION >= … && QT_CONFIG(wayland)` compiles there). The application interfaces are borrowed values checked against the application's current answer; `QWaylandWindow` is a `QObject` (the platform window) boxed through the identity map. `src/QNativeInterface.cpp`, `stubs/QNativeInterface.stub.php`.
* Build: on Linux with Qt 6.5 or newer, `config.m4` adds QtGui's and QtCore's private include paths and stops when `qpa/qplatformwindow_p.h` is missing (`qt6-base-private-dev`); `install-debian-trixie.sh` checks the same; `.github/ci/Dockerfile` installs the package. [build](runbooks/build.md)
* Pending: the CI image `usftechacg/php-qt:<8.4|8.5>-<nts|zts>` has not been rebuilt from the changed `.github/ci/Dockerfile`. Until it is, the Linux CI cells stop at configure for want of `qt6-base-private-dev`.
* `tests/NativeInterfaceTest.php`; `tests/SurfaceTest.php` counts a block under `QT_CONFIG(xcb)` or `QT_CONFIG(wayland)` on Linux only. With `SurfaceTest`, `WindowTest` and `ApplicationTest`: Mac (Qt 6.11.2), NTS and ZTS, 32 passed, 4 skipped. x86_64 Ubuntu 24.04 (Qt 6.4.2), NTS and ZTS: under X11, 32 passed, 4 skipped, with the `Display` address read and the interface read as deleted after the application; on the minimal platform the X11 interface is null; on the offscreen platform Qt has the X11 interface, with a `display()` of 0. aarch64 Debian trixie (Pi 5, Qt 6.8.2, labwc), NTS and ZTS: on the wayland platform 31 passed, 5 skipped, with the `wl_display` and a shown window's `wl_surface` read, the window interface null before the platform window exists and read as deleted after `QWindow::destroy()`; on the xcb platform 32 passed, 4 skipped. The installer's preflight stopped there until `qt6-base-private-dev` was installed. That machine's NTS PHP has no mbstring, which Pest's default printer needs, so its runs used `--teamcity`. `SurfaceTest` reads a nested stub namespace (`QNativeInterface\Private`) whole.

## 2026-11-28

* **Version**: 0.11.3 in `PHP_QT_VERSION` (`php_qt.h`), the version test, the README and AGENTS.
* **Fix**: [Generating enums](runbooks/generating-enums.md): the build failed on Qt 6.12.0 (Homebrew's, on the macOS CI cells): its four tab-scroll standard pixmaps take `QStyle::NStandardPixmap` from 79 to 83 and the check stopped the build. `scripts/gen-enum.php` takes `--until=<major>.<minor>:<Name>`, a check behind `#if QT_VERSION < QT_VERSION_CHECK(…)`; `QStyle_StandardPixmap.inc` is regenerated from Qt 6.11.2's `qstyle.h` with `--until=6.12:NStandardPixmap`. The stub is unchanged. For 0.11.4: bind `SP_TabScrollLeftButton`, `SP_TabScrollRightButton`, `SP_TabScrollUpButton` and `SP_TabScrollDownButton` and the count of 83, once the development Qt is 6.12.
* New: [video](api/video.md) — `QGraphicsVideoItem` (ctor with a parent item, `setSize(QSizeF)`), a video output drawn in a `QGraphicsView` with no native window. [surface](api/surface.md) — `QGraphicsObject` (abstract; the `QGraphicsItem` typemap), `QGraphicsScene` (`addItem`, which hands the item to the scene, `setSceneRect`), `QGraphicsView` (`setScene`, `setBackgroundBrush`, scroll-bar policies), the value `QSizeF`. New sites: `qapp-graphics-scene` (no QApplication: Qt 6.4.2 and 6.11.2 segfault) and `qapp-graphics-view` (`phpqt_construct_widget`'s `qapp-widget` check; abort). The `qguiapp-web-engine-console-page` probe expects SIGSEGV on Qt 6.4: there it dies in libQt6WebEngineCore before the qFatal 6.11.2 reaches. `tests/VideoTest.php` plays the clip into the item, `tests/ValuesTest.php`, `tests/SurfaceTest.php`. VideoTest, ValuesTest, SurfaceTest, ConstantsTest: Mac (Qt 6.11.2) 31 passed, NTS and ZTS; Ubuntu 24.04 (Qt 6.4.2, offscreen) 31 passed. `tests/Probes/ApplicationFirstTest.php` on probe builds: 23 passed on both.

* New: `QStyle::standardIcon(QStyle\StandardPixmap, ?QStyleOption = null, ?QWidget = null)` and the generated `QStyle\StandardPixmap` (`src/checks/QStyle_StandardPixmap.inc`, from Qt 6.11.2's qstyle.h; the same 80 names on 6.4.2, and the checks build there). The style draws these itself, so they are there with no icon theme: on Ubuntu 24.04 a process with no `XDG_CURRENT_DESKTOP` has no theme and `QIcon::fromTheme()` gives null icons. `tests/StyleTest.php`. StyleTest, SurfaceTest, ConstantsTest: Mac (Qt 6.11.2) 23 passed, NTS and ZTS; Ubuntu 24.04 (Qt 6.4.2, offscreen) 23 passed.

* Fixed: `install-debian-trixie.sh` checks for Qt6WebEngineCore and Qt6WebEngineWidgets (`qt6-webengine-dev`), which `config.m4` has required since `QWebEngineView`; without the package the build stopped at configure. Ubuntu 24.04 x86_64 (Qt 6.4.2, PHP 8.4.27): installed after `apt install qt6-webengine-dev`.

* New: [surface](api/surface.md) — `QApplication::setStyle(string)` and `setPalette(QPalette, ?string $className = null)`, `QPalette::setColor(QPalette\ColorGroup, QPalette\ColorRole, QColor)`, and the generated `QPalette\ColorGroup` (`src/checks/QPalette_ColorGroup.inc`, from Qt 6.11.2's qpalette.h; the enum is the same on 6.4.2). All four are Qt 6.4 members, unguarded: on a Qt before 6.8, which has no `QStyleHints::setColorScheme()`, a scheme is the Fusion style and an application palette. `tests/TextTest.php` (setColor on a copy; setPalette in a child), `tests/StyleTest.php` (setStyle in a child). `tests/SurfaceTest.php` now counts a declaration under `#if QT_VERSION >= QT_VERSION_CHECK(…)` only on a Qt that has it: on Qt 6.4.2 it had failed on `QIcon\ThemeIcon` (6.7). TextTest, StyleTest, SurfaceTest, ConstantsTest: Mac (Qt 6.11.2) 33 passed, NTS and ZTS; Ubuntu 24.04 (Qt 6.4.2, offscreen) 32 passed, 1 skipped (`ACCENT`, Qt 6.6).

* New: [surface](api/surface.md) — `QPalette::currentColorGroup()` and `setCurrentColorGroup()`, so a group other than the active one can be read with `color()`. `tests/TextTest.php` reads the disabled group's colour back. Same four files: Mac 33 passed, NTS and ZTS; Ubuntu 24.04 32 passed, 1 skipped.

## 2026-11-27

* New: [video](api/video.md) — `QMediaPlayer::loops()`, the read of `setLoops()` (1 by default). `tests/VideoTest.php`; 293 passed on php@8.4 NTS, 292 on ZTS (the Tab-focus case skipped: another app kept the window from becoming active).

* New: [web engine](api/web-engine.md) — `QWebEnginePage::settings()` and `scripts()`, lent while the page lives; `QWebEngineSettings::setAttribute()` / `testAttribute()` with the generated `QWebEngineSettings\WebAttribute`; `QWebEngineScript` and its generated `InjectionPoint` and `ScriptWorldId`; `QWebEngineScriptCollection::count()`, `insert()`, `remove()`, `clear()`. Measured: `PLAYBACK_REQUIRES_USER_GESTURE` reads false until set, set false a script's `play()` plays. `tests/WebEngineTest.php`; 293 passed, 31 skipped on php@8.4 NTS and ZTS.

* New: [web engine](api/web-engine.md) — `QWebEngineView::setPage()`, the generated `QWebEnginePage\JavaScriptConsoleMessageLevel` (Qt 6.11.2), and the glue `QWebEngineConsolePage`, whose `javaScriptConsoleMessage()` override calls PHP with the level, the message, the line and the source; made with no `QGuiApplication` it refuses (site `qguiapp-web-engine-console-page`: Qt WebEngine aborts there, probe in `tests/Probes/ApplicationFirstTest.php`, 21 passed on a probe build). [surface](api/surface.md) — `QWidget::nextInFocusChain()` and `previousInFocusChain()`: `WidgetTest` reads the chain setTabOrder sets in a case of its own, and its Tab key case, which needs the window active, skips with the reason when macOS keeps another app in front (it had failed there on ZTS). `tests/WebEngineTest.php` (8 passed), `tests/WidgetTest.php` (27 passed), NTS and ZTS.
* New: [web engine](api/web-engine.md) — `QWebEnginePage::runJavaScript(string $scriptSource, int $worldId = 0, ?callable $resultCallback = null)`, the result handed to the callback through the [signal argument conversion](architecture/signals.md), which now reads `QVariantList`, `QStringList`, `QVariantMap` and `QVariantHash` as PHP arrays (a JavaScript object came back as null before). `tests/WebEngineTest.php` (6 passed, NTS and ZTS). `VulkanInstanceTest` now calls ext-vulkan's 1:1 signatures (`vkEnumerateInstanceExtensionProperties` in two calls, `ppEnabledExtensionNames` with its count, allocator 0). The list view case of `ItemViewTest` reads range and value on a `QScrollBar` of its own: a list view sets its bars' range from its rows whenever it lays out, and a change of value can make it lay out, so 450 on a view with no rows read 0 alone and 450 in the full run. Full suite 287 passed, 30 skipped, NTS and ZTS, but one: `WidgetTest`'s Tab order case failed once in the full run (focus stayed with another app on the desktop) and passes alone.
* New: [surface](api/surface.md) — `QComboBox::sizeAdjustPolicy()`, `setSizeAdjustPolicy()` and the `QComboBox\SizeAdjustPolicy` enum (gen-enum.php, `checks/QComboBox_SizeAdjustPolicy.inc`). Measured in `tests/ControlsTest.php`: under Qt's default (`ADJUST_TO_CONTENTS_ON_FIRST_SHOW`) a combo box whose size was worked out keeps it when an item gains an icon; under `ADJUST_TO_CONTENTS` it widens.
* New: [surface](api/surface.md) — `QAction::setIcon()` and `QComboBox::setItemIcon()`, passed straight through. `tests/MenuTest.php` checks the action's `changed()` (Fusion keeps a menu's icon column whether or not an action has an icon, so its width tells nothing offscreen); `tests/ControlsTest.php` checks the wider size hint. The `QLabel` indent case now takes the frame's indent as an 'x' in Qt's integer metrics, which round either way from `QFontMetricsF`'s width (6.5 is 6 offscreen, 6.656 is 7 on Cocoa); it failed offscreen with the exact width rounded. 74 passed offscreen and on Cocoa, NTS and ZTS.

## 2026-11-26

* New: [surface](api/surface.md) — `QFontMetricsF::elidedText()` and the `Qt\TextElideMode` enum; the `QFontMetricsF` row the surface and README lacked. `tests/FontMetricsTest.php` elides right and left, leaves a text that fits and `ELIDE_NONE` whole (22 passed with `SurfaceTest`, NTS and ZTS). SUPPORT.md: 820 / 11435.

* New: [surface](api/surface.md) — `QStyleHints::colorScheme()` (Qt 6.5), `setColorScheme()` and `unsetColorScheme()` (Qt 6.8), and the `Qt\ColorScheme` enum (Qt 6.5), each under its `QT_VERSION` guard; `tests/EventsTest.php` sets, reads back and unsets the scheme.

* New: [surface](api/surface.md) — `QScrollArea::verticalScrollBar()` and `horizontalScrollBar()` (QAbstractScrollArea's, as on `QPlainTextEdit` and `QAbstractItemView`): the area's own `QScrollBar`s, whose `valueChanged(int)` is a scroll and whose `maximum() + pageStep()` is the widget's length. `tests/ControlsTest.php` (one case; 64 passed with `SurfaceTest`, NTS and ZTS).
* New: [surface](api/surface.md) — `QMessageBox::textFormat(): Qt\TextFormat` and `setTextFormat(Qt\TextFormat $format)`, which Qt applies to the text and the informative text. With `PLAIN_TEXT`, text that looks like HTML shows as written in Qt's own box; on macOS Qt still shows plain text as an `NSAlert`. `tests/WidgetTest.php` (one case; 40 passed with `SurfaceTest`, NTS and ZTS). SUPPORT.md: 816 / 11435. The full suite's four `VulkanInstanceTest` failures are not this change: they call ext-vulkan's `vkEnumerateInstanceExtensionProperties` with two arguments, and it now takes three.

## 2026-11-25

* Update: [layout](api/layout.md) — `QLayout::removeItem(QLayoutItem|QLayout $item)`: with the `typemap` entry `"QLayoutItem": ["QLayout"]` a PHP `QLayout` is accepted where Qt takes a `QLayoutItem *` (a `QLayout` is one in C++). A nested layout passed as itself gets the same rules as one found through `itemAt()`: Qt clears its parent, the wrapper owns it, its widgets stay; a layout the box does not hold is ignored. `tests/LayoutTest.php` (five cases; 60 passed with `WidgetTest` and `SurfaceTest`, NTS and ZTS). SUPPORT.md: 814 / 11435.
* New: [layout](api/layout.md) — `QBoxLayout::insertLayout(int $index, QLayout $layout, int $stretch = 0)` and `QLayout::removeItem(QLayoutItem $item)`. `removeItem()` hands a nested layout back to PHP (its widgets stay), gives a PHP-made `QSpacerItem` back to its wrapper and deletes an item Qt made. `QLayout::indexOf(const QLayoutItem *)` is not bound: ext-guard accepts one overload per name and rejects `QWidget|QLayoutItem`; the typemap entry above does not help, because the guard needs one overload to accept every type of a union (`QWidget|QLayout` has none), so `indexOf` stays widgets-only: find a nested layout by `itemAt($i)->layout()`. `tests/LayoutTest.php` (four cases; 59 passed with `WidgetTest` and `SurfaceTest`, NTS and ZTS). SUPPORT.md: 814 / 11435.

* New: [web engine](api/web-engine.md) — `QWebEngineView::page(): QWebEnginePage` (the view owns it), `QWebEnginePage` (`isLoading()`, `url()`, `title()`), `QWebEngineLoadingInfo` (value: `status()`, `url()`, `errorString()`, `errorCode()`, `isErrorPage()`), the generated `QWebEngineLoadingInfo\LoadStatus` (Qt 6.11.2). `loadingChanged(QWebEngineLoadingInfo)` hands the callable a `QWebEngineLoadingInfo` ([signals](architecture/signals.md)). `tests/WebEngineTest.php` (two cases added; 18 passed with `SurfaceTest`, NTS and ZTS). SUPPORT.md: 812 / 11435 (QtWebEngine is outside the counted modules).

* New: [painting](api/surface.md) — `QPainter::__construct(?QPaintDevice $device = null)` (was a private constructor; the lent delegate painter is unchanged), `end(): bool`, `isActive(): bool`, `setClipPath(QPainterPath $path, Qt\ClipOperation $operation = REPLACE_CLIP): void`; `QPainterPath` (ctor, moveTo, lineTo, arcTo, closeSubpath, addRoundedRect(QRectF, …)); `QRectF`; the generated `Qt\ClipOperation` (Qt 6.11.2, the same in 6.8.2); `QPixmap::fill(QColor = white)`, `QPixmap::toImage()`; `QImage::pixel(x, y): int`, `pixelColor(x, y): QColor`. `QPaintDevice` is a new empty abstract parent of `QPixmap` and `QImage`, as in Qt. A painter PHP made holds its device's PHP object and ends the painting when freed. A pixmap painted through a path rounded at the bottom corners only (antialiased) reads opaque at the top corners and transparent at the bottom ones.
* New: `QGridLayout::addLayout(QLayout $layout, int $row, int $column, int $rowSpan = 1, int $columnSpan = 1, Qt\AlignmentFlag|int $alignment = 0)` (the grid owns the layout), `QWidget::lower()`, `QWidget::stackUnder(QWidget $w)`.
* `QPainter::drawPixmap(const QRectF &, const QPixmap &, const QRectF &)` is not bound: the existing `drawPixmap(QRect, QPixmap)` already scales the whole pixmap into its target, and one PHP method cannot take both overloads' types.
* Tests: `ImageTest`, `LayoutTest`, `WidgetTest`, with `ItemViewTest`, `SurfaceTest`, `ControlsTest`, `CompleterTest`: 135 passed on 8.4 NTS and ZTS. SUPPORT.md: 796 / 11435.
* New: [easing](api/surface.md) — `QEasingCurve` (value: ctor(`QEasingCurve\Type` = LINEAR), type, setType, valueForProgress), the generated `QEasingCurve\Type` (47 cases; Custom and NCurveTypes left out, as Qt's setType() refuses both), `QVariantAnimation::easingCurve(): QEasingCurve` and `setEasingCurve(QEasingCurve $easing): void`. `tests/AnimationTest.php` (five cases; 48 passed with `SurfaceTest` and `WidgetTest`, NTS and ZTS). SUPPORT.md: 802 / 11435.
* New: `QEasingCurve::addCubicBezierSegment(QPointF $c1, QPointF $c2, QPointF $endPoint): void` and `toCubicSpline(): array` (QPointF list). A BEZIER_SPLINE curve of one segment (0.22, 1)-(0.36, 1)-(1, 1), and its mirror (0.64, 0)-(0.78, 0), match CSS cubic-bezier within 1e-3 at 0.1, 0.3, 0.5. `tests/AnimationTest.php` (26 passed with `SurfaceTest`, NTS and ZTS). SUPPORT.md: 804 / 11435.
* New: [QWidget API](api/surface.md) — `setMaximumSize(int $maxw, int $maxh): void`, `maximumSize(): QSize`, `setMaximumWidth(int $maxw): void`, `maximumWidth(): int`, `setMaximumHeight(int $maxh): void`, `maximumHeight(): int`. The default reads QWIDGETSIZE_MAX (16777215); a centre-aligned label in a box layout gets its size hint bounded by its maximum. `tests/LayoutTest.php` (three cases; 55 passed with `WidgetTest` and `SurfaceTest`, NTS and ZTS). SUPPORT.md: 810 / 11435.
* New: [QWidget API](api/surface.md) — `setAutoFillBackground(bool $enabled): void`, `autoFillBackground(): bool`; `QScrollArea::viewport(): QWidget` (QAbstractScrollArea's). `QScrollArea::setWidget()` turns the widget's autoFillBackground on. `tests/ControlsTest.php` (one case; 88 passed with `WidgetTest` and `SurfaceTest`, NTS and ZTS). SUPPORT.md: 812 / 11435.

## 2026-11-24

* New: [QWidget API](api/surface.md) — `cursor(): QCursor`, `setCursor(QCursor $cursor): void`, `unsetCursor(): void`, `setToolTip(string $toolTip): void`, `toolTip(): string`. `QCursor` (value: ctor(`Qt\CursorShape`), shape) and the generated `Qt\CursorShape`. `QLineEdit` setFrame/hasFrame, setMaxLength/maxLength, setClearButtonEnabled/isClearButtonEnabled, addAction(QIcon, `QLineEdit\ActionPosition`): QAction. `QPushButton` autoDefault/setAutoDefault. `QIcon::fromTheme(string|QIcon\ThemeIcon $name): QIcon` with the generated `QIcon\ThemeIcon` (Qt 6.7, guarded; below it fromTheme takes a string).
* `QCursor`'s constructor before a QGuiApplication aborts in Qt (SIGABRT, "Must construct a QGuiApplication before a QPixmap", probed on macOS); it has no refusal site yet.
* [Generating enums](runbooks/generating-enums.md): `scripts/gen-enum.php` reads an `enum class` and spells its checks with the enum's scope.
* `tests/WidgetTest.php`, `tests/ControlsTest.php` (new cases); with `SurfaceTest`, `CompleterTest`, `ConstantsTest` and `MenuTest`: 102 passed on 8.4 NTS and ZTS (cocoa). SUPPORT.md regenerated: 771 / 11435.
* New: [QLabel API](api/surface.md) — `indent(): int`, `setIndent(int $indent): void` (outside C int a ValueError). Qt's default -1 gives a framed label (a style sheet with a margin frames it) a size hint an 'x' wider; `setIndent(0)` drops it. `tests/ControlsTest.php` (three cases; 65 passed with `SurfaceTest` and `StyleTest`, NTS and ZTS). SUPPORT.md: 773 / 11435.

## 2026-11-23

* **Version**: 0.11.2 in `PHP_QT_VERSION` (`php_qt.h`) and the version test (set 2026-11-10). It carries what is logged since 0.11.1: Qt WebEngine (`QWebEngineView`), the item views, `QPainter` and `QPaintDelegate`, `QPixmap::copy`, the `QEventFilter` release fix, the `QPlatformNativeInterface` glue, `QWidget::focusWidget`, `insertAction` and `removeAction`.
* CI: the Linux cells run in `usftechacg/php-qt:<8.4|8.5>-<nts|zts>` (amd64 and arm64, built from `.github/ci/Dockerfile`: the official `php:<tag>-trixie` image with Debian's Qt 6, WebEngine included, and phpize's tools), so they install nothing. Installing Qt from apt on the runner depended on the runner's cloud: an AWS-hosted runner's Ubuntu mirror served the 133 MB at ~20 kB/s, an Azure one in 2 s. Qt WebEngine has been in `config.m4` since 2026-11-10; Homebrew's `qt` carries it.

## 2026-11-22

* New: [QWidget API](api/surface.md) — `QWidget::insertAction(?QAction $before, QAction $action): void` and `QWidget::removeAction(QAction $action): void`, no refusal beyond the deleted-wrapper check every object argument has (a `ValueError` naming the argument). A null or foreign `$before` appends, as Qt documents; the widget does not own the action and `removeAction` does not delete it. `tests/MenuTest.php` (two new cases; 41 passed with `tests/WidgetTest.php` and `tests/SurfaceTest.php`, offscreen, 8.4 NTS and ZTS).

## 2026-11-21

* New: [QWidget API](api/surface.md) — `QWidget::focusWidget(): ?QWidget`, no refusal. On a window it is the widget that gets focus when the window is activated, also while another window is active (`hasFocus()` is false then). `tests/WidgetTest.php` (new case; 33 passed with `tests/SurfaceTest.php`).

## 2026-11-12

* Fix: [Signals](architecture/signals.md) — `QEventFilter` released the watched object's wrapper after the callback depth had dropped, so a callable that gave up PHP's last other reference to an owned, parentless watched object had it deleted while Qt was still sending it the event (SIGSEGV in `QCoreApplicationPrivate::sendThroughObjectEventFilters`, seen closing a `QMainWindow` from its own close-event filter). The depth now covers the release. `tests/EventsTest.php` (19 passed).

## 2026-11-10

* New: [Web engine](api/web-engine.md) — `QWebEngineView` (Qt WebEngine linked): constructor (site `qapp-web-engine-view`), load, setHtml, title, url, stop, back, forward, reload. `tests/WebEngineTest.php` (2 passed).

* `QPixmap::copy(?QRect)` (null copies the whole pixmap), no refusal. `tests/ImageTest.php`.

* `QAbstractButton` autoExclusive / setAutoExclusive. `QAbstractItemView` verticalScrollBar / horizontalScrollBar (QAbstractScrollArea's, bound here as QAbstractScrollArea is not). Tests in `tests/ControlsTest.php` and `tests/ItemViewTest.php`; no refusal.

* `QModelIndex` (row, column, isValid, data), also handed to PHP by signals such as `clicked(QModelIndex)`. `QAbstractItemModel` rowCount, columnCount, index, data, setData; `QStandardItemModel` (ctor, setRowCount, setColumnCount, insertRows, removeRows, clear). `QAbstractItemView` model, setModel, itemDelegate, setItemDelegate, iconSize, setIconSize, indexAt. `QMainWindow::addToolBar(QToolBar *)`.
* `QListView` (view mode, flow, wrapping, resize mode, movement, grid size, spacing, uniform item sizes; enums `QListView\ViewMode`, `Flow`, `ResizeMode`, `Movement`) and `QToolBar` (addWidget, addSeparator, movable, floatable, icon size, tool button style). Both constructors go through `phpqt_construct_widget`'s qapp-widget check (sites qapp-list-view, qapp-tool-bar; probes in `tests/Probes/ApplicationFirstTest.php`).
* `QPainter` (save, restore, setRenderHint, setOpacity, setPen(QColor), setBrush, setFont, fillRect, drawRect, drawRoundedRect with `Qt\SizeMode`, drawPixmap(QRect, QPixmap), drawText(QRect, int, QString, QRect *br)) and `QStyleOptionViewItem` (rect, state: the `QStyleOption` data members). Both are lent for one delegate call only, then read as gone.
* Glue `QPaintDelegate`: a `QStyledItemDelegate` subclass whose paint, sizeHint and editorEvent call the PHP callables; a null callable leaves the call to `QStyledItemDelegate`. `QAbstractItemDelegate` (private ctor), `QStyledItemDelegate` (ctor).
* `tests/ItemViewTest.php`: 5 passed (NTS). The probe build passes the list view and tool bar probes.
* Probes qapp-font-metrics and qapp-font-info: Qt 6.11 builds `QFontMetricsF` and `QFontInfo` before an application and qFatals (SIGABRT) on the first read, not in the constructor. The probes now read `ascent()` and `fixedPitch()`; both sites stay. `tests/Probes/ApplicationFirstTest.php` 20 passed.

## 2026-11-09

* `QAbstractAnimation` (start with `QAbstractAnimation\DeletionPolicy`, stop, duration), `QVariantAnimation` (start/end value as QVariant, duration), `QPropertyAnimation` (ctor), `QGraphicsEffect` / `QGraphicsOpacityEffect` (ctor, opacity), and `QWidget::setGraphicsEffect` / `graphicsEffect`. No refusal beyond the argument conversion the QVariant marshalling already does. `tests/AnimationTest.php` (4 passed, NTS, with `WidgetTest.php`): an effect keeps its opacity and its widget hands it back, an animation takes an effect's opacity from 0 to 1 and a widget's `pos` between two points, and a value with no QVariant form is a TypeError.

## 2026-11-08

* **Version**: 0.11.1 in `PHP_QT_VERSION` (`php_qt.h`) and the version test; nothing else changed.

## 2026-11-07

* `QGuiApplication::palette` and `QPalette` (private constructor; `color(QPalette\ColorRole)` in the current group) with the `QPalette\ColorRole` enum, `ACCENT` being Qt 6.6's (its check is behind the version guard). No refusal site: `palette()` before an application returns Qt's default palette on macOS (probed, no crash). 671 / 11435.

## 2026-11-04

* `QFontMetricsF` (ascent, descent, lineSpacing, averageCharWidth, horizontalAdvance(const QString &, int len)) and `QFontInfo` (fixedPitch), values owned by the PHP object; each constructor refuses before a QGuiApplication (sites qapp-font-metrics, qapp-font-info: Qt qFatals in QFontDatabase, SIGABRT). `QLineEdit` alignment (+set); `QPlainTextEdit` tabStopDistance (+set); `QTextOption` (alignment, +set) and `QTextDocument` defaultTextOption (+set, a copy each way). 664 / 11435.
* `QTextFormat` FONT_WEIGHT, FONT_ITALIC, FONT_STRIKE_OUT, TEXT_UNDERLINE_STYLE; `QTextCharFormat::intProperty`. `setProperty` stores a PHP int that fits as `QMetaType::Int`, as C++ `setProperty(id, 700)` does: QTextFormat reads int properties only as Int (a qlonglong read as 0, so the weight was lost). 665 / 11435.
* `QTextBlock::layout` (null for an invalid block) and `QTextLayout` (`setFormats`, `formats`), held by a cursor at the block's start so the PHP object never keeps Qt's layout pointer; once the block is invalid, `setFormats` sets nothing and `formats` is empty. `QTextLayout\FormatRange` (public `start`, `length`, `format`, as `QTextEdit\ExtraSelection`); `setFormats` leaves out entries that are not ranges. `QTextDocument::markContentsDirty`. Found by eye (C15): an extra selection's format is drawn over text already laid out, so its font weight and italic never show; layout formats are shaped with the text. 669 / 11435.

## 2026-10-28

* **Version**: 0.11.0 in `PHP_QT_VERSION` (`php_qt.h`); `branch-alias` `dev-main` is `0.11.x-dev`. Promoted with the Venusian 0.11 ecosystem. No API or behaviour change. SurfaceTest drops `QScrollBar` from the private-constructor rows: it has had a public constructor since 2026-10-23. Built and loaded on Homebrew PHP 8.4 NTS and ZTS (208 passed, 26 skipped each) and the Pi on 8.4 ZTS (206 passed, 28 skipped).
* **Open — Socket on Debian-family PHP**: `src/runtime.cpp` sets `PHPQT_HAVE_SOCKETS` only when `HAVE_SOCKETS` is defined, and distribution PHP (Debian, Ubuntu, ondřej) builds ext/sockets shared and leaves it undefined. There a `Socket` reaches the `Socket|resource|int` check and is refused: `QSocketNotifier::__construct(): Argument #1 ($socket) must be of type Socket|resource|int, Socket given` on an x86_64 Ubuntu-family 8.4 NTS box. epoll fixed the same include in 0.10.6 by defining `HAVE_SOCKETS` itself when the header is present.
* **Open — that box's other failures**: Qt 6.4.2 there; `LayoutTest`'s insert past the end, `OpenGLWidgetTest` (no GL context on its X session), `VideoTest` (no end of media) and `VulkanInstanceTest` (ext-vulkan 0.7.1 installed there) fail.

## 2026-10-27

* `QMessageBox` icon (`QMessageBox\Icon`, generated from qmessagebox.h) and checkBox (+set); `QFileDialog` nameFilters (+set) and filter (+set, `QDir\Filter` generated from qdir.h, or an int of or-ed bits); `QClipboard` clear and mimeData; `QMimeData` (constructor, hasText, formats). `scripts/gen-enum.php` reads an enumerator marked `QT_DEPRECATED_VERSION_X_*("…")`, as Qt 6.11 marks `QDir::Modified`. 647 / 11435.

## 2026-10-26

* `QKeyEvent::matches()` with `QKeySequence\StandardKey` (generated from qkeysequence.h); `QInputMethodEvent` (constructor with the preedit text and an attribute list, `setCommitString`, `commitString`, `preeditString`), `QInputMethodEvent\AttributeType` and the struct `QInputMethodEvent\Attribute`; the event filter boxes an input method event as its class. 634 / 11435.

## 2026-10-24

* `QWidget::style()`, `QStyle` (abstract, the application's style object) with `subElementRect()`, `QStyle\SubElement` (generated from qstyle.h, identical on Qt 6.4 and 6.11), and the value classes `QStyleOption` (`initFrom()`) and `QStyleOptionButton`, held as its `QStyleOption` base: a face laid out inside the rect the style draws a push button's contents into.

## 2026-10-23

* Fix: a process that freed its `QApplication` before a widget or window segfaulted in `~QWidget` (xcb). PHP's shutdown does that when a reused object handle puts a window after the application. With no application, an owned parentless widget or window is left to the process exit. [surface](api/surface.md)
* `QCompleter`, `QAbstractItemModel` (abstract), `QStringListModel`, `QIcon`, `QToolButton`, `QActionGroup`; `QComboBox` editable, line edit, completer, insert policy, edit text; `QAbstractButton` icons, `QPushButton` flat; a public `QScrollBar` constructor; `QWheelEvent::phase`; `QWidget::mapToGlobal`, accessible name; `QTabWidget::insertTab`. Enums `Qt\ToolButtonStyle`, `Qt\CaseSensitivity`, `QComboBox\InsertPolicy`, `QCompleter\CompletionMode`, `QToolButton\ToolButtonPopupMode`. New sites `qapp-scrollbar`, `qapp-tool-button` (QToolButton through `phpqt_construct_widget`'s `qapp-widget` check). [surface](api/surface.md)
* 0.10.3: `QWidget::clearFocus`. No new site. [surface](api/surface.md)

## 2026-10-22

* 0.10.3: `QWidget` `focusPolicy` / `setFocusPolicy` (`Qt\FocusPolicy`, generated with its checks) and static `setTabOrder`; `QKeyEvent` `text`, `isAutoRepeat`, `nativeScanCode`, `nativeVirtualKey`. No new site. [surface](api/surface.md)
* Coverage: `scripts/support.php` writes `SUPPORT.md` (every public member function name of QtCore, QtGui and QtWidgets classes, from clang++'s AST dump of each public class header; signals found through `QT_ANNOTATE_ACCESS_SPECIFIER`; a stub method on a subclass counts for the base that declares it, through every public base) and the README API badge; `--check` compares without the date. 570 / 11435 on Qt 6.11.2.
* `QMessageBox` `addButton`, `setDefaultButton`, `setEscapeButton`, `clickedButton`; `QFileDialog` (its constructor at site `qapp-file-dialog`), `setFileMode`, `setAcceptMode`, `setOption`, `setDirectory`, `selectFile`, `selectedFiles`; `QGuiApplication::clipboard` (`?QClipboard`: Qt warns and returns nullptr before an application, and lives, so no refusal), `QClipboard` `setText`, `text`; the generated `QMessageBox\ButtonRole`, `QFileDialog\FileMode`, `AcceptMode`, `Option`, `QClipboard\Mode`; in 0.10.3. An unshown native `QFileDialog` keeps no selection; Qt's own dialog (`DONT_USE_NATIVE_DIALOG`) does. [surface](api/surface.md)

## 2026-10-20

* `QWidget` `window`, `windowFlags`, `setWindowFlags`, `windowModality`, `setWindowModality`; the generated `Qt\WindowModality`; `QPushButton` `isDefault`, `setDefault`; in 0.10.3. `setParent` keeps its one-argument form: PHP holds it to `QObject::setParent(?QObject)`, so the flags of a child window go through `setWindowFlags`. [surface](api/surface.md)

## 2026-10-19

* `QWheelEvent` (constructor, `pixelDelta`, `angleDelta`, `position`, `globalPosition`, `source`; filters box wheels as it), the generated `Qt\ScrollPhase` and `Qt\MouseEventSource`, and `QStyleHints::mouseDoubleClickInterval` / `mouseDoubleClickDistance`, in 0.10.3. [surface](api/surface.md), [signals](architecture/signals.md)

## 2026-10-18

* `QTreeWidget` and `QTreeWidgetItem`, 0.10.3. Item lifetime as for table items: `PhpTreeWidgetItem`, owned by the tree or parent once Qt stored it. `QTreeWidgetItem*` signal arguments arrive as the item's wrapper. `data()` reads a QVariant through the signal-argument conversion. `QBrush`, `QColor`, `QFont` and `QPixmap` now cross both ways as QVariants and as signal arguments. Also `QAbstractItemView\ScrollHint`, `QTreeWidgetItem\ChildIndicatorPolicy`, `QKeyEvent` (filters box key presses and releases as it), and the generated `Qt\ItemDataRole` and `Qt\Key`. The constructor carries the `qapp-tree-widget` site. [surface](api/surface.md), [object model](architecture/object-model.md), [signals](architecture/signals.md)
* Event constructors refuse ints wider than their C type instead of truncating them: `QKeyEvent` key (int) and modifiers, `QMouseEvent` button, buttons and modifiers, `QContextMenuEvent` modifiers (32-bit masks). [surface](api/surface.md)
* `scripts/gen-enum.php` handles three more cases: deprecation messages that hold commas, digit names (`KEY_0`), and names that differ only in case (`DEAD_a` / `DEAD_A`). Its output for the enums already generated is unchanged. [generating enums](runbooks/generating-enums.md)

* Qt 1:1 (0.10.2): every method is one native call under Qt's name, parameters and defaults. Value classes `QPoint`, `QPointF`, `QSize`, `QRect`, `QDate`, `QKeySequence`, `QByteArray` replace arrays and strings; `QThread`, `QLayoutItem`, `QPointingDevice`, `QCalendarWidget`; window flags on the widget constructors; applications take `(int &$argc, array $argv, int $flags)`; `invokeMethod` takes the connection type; `QTextEdit\ExtraSelection` is the struct; `QImage` borrows its buffer with Qt's cleanup function; `QMenu::popup(QPoint)`, `addMenu(title)`, `QUrl::toString(options)`; abstract classes are abstract. `QSurfaceFormat::setDefaultFormat` and `QCoreApplication::setAttribute`/`testAttribute` with `Qt\ApplicationAttribute`: a GL widget composites only when its context shares with the window's, which on macOS means the same profile as Qt's default. [surface](api/surface.md), [layout](api/layout.md), [object model](architecture/object-model.md)
* Qt answers for itself: refusals stay only where a probe showed a crash, each with its `bindings.json` site and a test in `tests/Probes` (`--enable-qt-probes`); the main-thread and second-application checks are macOS-only. [errors and threads](architecture/errors-and-threads.md), [build](runbooks/build.md)
* Signal arguments of the value types reach PHP in their classes; `QEventFilter` hands over every event as `(watched, event)`. [signals](architecture/signals.md)
* `Qt::NoTitleBarBackgroundHint`'s check is guarded for Qt 6.9, so the extension builds on Qt 6.4–6.8 again.

## 2026-10-16

* `QSplitter`, `QSplitterHandle` and `QTabWidget`. 0.10.1. [surface](api/surface.md)
* The Debian/Ubuntu installer checks for Qt 6.4, the floor config.m4 builds against (Ubuntu 24.04 ships 6.4.2). 0.10.1.

## 2026-10-14

* QColor, QBrush, QTextCharFormat, QTextCursor, QTextBlock, QTextEditExtraSelection values; QTextDocument; QScrollBar; QFontDatabase::systemFont; QPlainTextEdit cursor, extra selections, wrap mode, interaction flags and scroll bars. 0.10.1. [surface](api/surface.md)
* QTextCursor::movePosition and the QTextCursor\MoveOperation enum. [surface](api/surface.md)
* QPlainTextEdit::viewport, whose resizes re-wrap the text. [surface](api/surface.md)
* QEvent constructor for the types Qt sends as a plain QEvent, so a test can deliver window activation without the OS granting it. [surface](api/surface.md)

## 2026-10-10

* `QInputEvent::setTimestamp` (ms, not negative), so tests stamp events the way Qt stamps real ones. [surface](api/surface.md)
* QLabel openExternalLinks and textInteractionFlags (`Qt\TextInteractionFlag`, generated), its linkActivated / linkHovered signals documented, QDesktopServices::openUrl (toolkit links). [surface](api/surface.md)
* `QApplication::focusWidget`, `QWidget::setFocus`/`hasFocus`, and the edit slots (cut, copy, paste, selectAll, undo, redo) of `QLineEdit` and `QPlainTextEdit`, plus `QLineEdit::selectedText`, for the Edit menu (HumanInput slice 29). [surface](api/surface.md)

## 2026-10-09

* `QMenu::popup(x, y)`: a menu at a global point, returning at once. For context menus (HumanInput slice 27). [surface](api/surface.md)
* Compiled into PHP (`--enable-qt` in php-src), the Qt libraries join PHP's link line (macOS frameworks and their `-F` included); before, only a shared build linked them and the static link failed on every Qt symbol. Compiled in without ext/sockets, `Socket` arguments are not accepted instead of failing to compile. [build](runbooks/build.md)
* Floor Qt 6.4 (Ubuntu 24.04): five `QEvent` checks guarded by `gen-enum.php --since`; build.json apps on the 24.04 image compile ext-qt. [generating enums](runbooks/generating-enums.md)
* `QEventFilter` callbacks get the event as a third argument, alive only during the call; `QEvent`, `QInputEvent`, `QMouseEvent`, `QContextMenuEvent` (+ enums `QContextMenuEvent\Reason`, `QInputDevice\DeviceType`); `QCoreApplication::sendEvent`, `QApplication::widgetAt`, `QWidget::mapFromGlobal`, `QGuiApplication::styleHints()`/`QStyleHints`. For right-click mail (HumanInput slice 26). [surface](api/surface.md)

## 2026-10-06

* `QWindow::destroy()`; `QVulkanInstance` is made on the main thread only. Suite 108 on Homebrew PHP 8.4 NTS and ZTS, 107 + 1 skipped on the Pi. [surface](api/surface.md)
* `QVulkanInstance` over an application's `VkInstance` and `QVulkanInstance::surfaceForWindow()`; `QWindow::setVulkanInstance()`/`vulkanInstance()`, `resize()`, `close()`. Freeing the instance destroys and detaches the windows using it; `create()` without a QGuiApplication is a QtException (Qt dereferenced a null platform). macOS needs `QT_VULKAN_LIB` naming the loader. Suite 107 on Homebrew PHP 8.4 NTS and ZTS, 106 + 1 skipped on the Pi (Qt on Wayland). [surface](api/surface.md)
* `QOpenGLWidget` and the `QOpenGLPainter` trampoline (`paintGL()` runs PHP with the context current and the widget's framebuffer object bound); the build needs Qt6OpenGL and Qt6OpenGLWidgets. `QSurfaceFormat` and `QOpenGLWidget::setFormat()`/`format()`: macOS gives a widget a legacy 2.1 context unless it asks for 4.1 core; the Pi's default is desktop GL 3.1 (GLSL 1.40). A slot Qt destroys frees its callable with its ancestors marked as tearing down: an owned, parentless ancestor freed then goes to `deleteLater()` instead of being deleted under Qt (it segfaulted or deadlocked). Suite 101 on Homebrew PHP 8.4 NTS and ZTS, 100 + 1 skipped on the Pi. [surface](api/surface.md), [object model](architecture/object-model.md)

## 2026-10-05

* Extension version is 0.10.2. `QWindow` (surface type, `winId`, create/show/hide, size, pixel ratio), `QSurface\SurfaceType`, `QWidget::createWindowContainer()`. [surface](api/surface.md)

## 2026-10-04

* Extension version is 0.10.1. `QImage` copies from an address as well as a string: the constructor's `$data` widens to `string|int`, an address trusted to hold `$bytesPerLine × $height` readable bytes (an ext-fb buffer's `pointer()`), never 0. [surface](api/surface.md)

## 2026-10-03

* Pixels from bytes: `QImage` (a deep copy of the bytes it is given), `QImage\Format`, `QPixmap::fromImage()`. [surface](api/surface.md)

## 2026-10-02

* Toolkit primitives slice, ext side. [Surface](api/surface.md): QLayout/QBoxLayout/QVBoxLayout/QHBoxLayout/QGridLayout, QWidget geometry/size-policy/style/font/enabled methods, QObject::children; QLabel, QAbstractButton/QPushButton/QCheckBox, QAbstractSlider/QSlider, QComboBox, QLineEdit, QPlainTextEdit, QDateEdit, QProgressBar, QFrame, QScrollArea, QAbstractItemView/QTableWidget/QTableWidgetItem, QFont, QPixmap; QUrl, QAudioOutput, QMediaPlayer, QVideoWidget. Enums `Qt\AlignmentFlag` (generated), `QSizePolicy\Policy`, `Qt\Orientation`, `Qt\AspectRatioMode`, `Qt\ScrollBarPolicy`, `QLineEdit\EchoMode`, `QFont\Weight`, `QFrame\Shape/Shadow`, `QAbstractItemView\SelectionBehavior/SelectionMode`, `QMediaPlayer\PlaybackState/MediaStatus/Error`.
* New: [layout](api/layout.md), [video](api/video.md). [Object model](architecture/object-model.md): value objects and the table item's second owner. [Signals](architecture/signals.md): QDate as ISO string. [Build](runbooks/build.md): Qt Multimedia required by `config.m4` and both installers.
* `phpqt_qstring`/`phpqt_return_qstring` and the widget constructor templates moved into `runtime.h`.
* Driver review bindings: `QGridLayout` row/column stretch and `addItem(QSpacerItem)`, `QSpacerItem`, `QBoxLayout::stretch`, `QLayout::invalidate`, `QLabel::textFormat` + `Qt\TextFormat`, slider single/page step, `QPixmap::scaled` transformation + device pixel ratio, `QWidget::devicePixelRatioF`, `QDateEdit::calendarWidget`/`minimumDate`, `invokeMethod` arguments. Value objects gained a `forget` hook so every owner-held kind (table item, spacer) clears its back-pointer the same way.
* `QAbstractItemView::clearSelection`, `QTableWidget::selectedItems`, `QTableWidgetItem::row` ([surface](api/surface.md)): a driver reads which row is selected, including none, and clears it.
* `QMetaObject::invokeMethod(object, member)` ([surface](api/surface.md)): emits a signal by name, so drivers' tests can drive `returnPressed()` without a keyboard.
* Review fixes: [layout](api/layout.md) holds for widgets added before installation; `insertWidget` and `setItem` range checks; Qt-made table items tracked through an item prototype, `horizontalHeaderItem`; `QPixmap` refused before a QGuiApplication; a second `__construct()` refused; `QSlider` defaults to vertical as Qt; `QFont` weight takes the 1–1000 scale; `QMediaPlayer::isAvailable`; installers require a Multimedia backend plugin ([object model](architecture/object-model.md), [video](api/video.md), [build](runbooks/build.md)).

## 2026-10-01

* Runbooks [adding a binding](runbooks/adding-a-binding.md), [generating enums](runbooks/generating-enums.md).
* [Surface](api/surface.md): QWidget, QMainWindow, QMenuBar, QMenu, QAction, QDialog, QMessageBox, QEventFilter, installEventFilter/removeEventFilter, QAction\MenuRole, generated QEvent\Type and Qt\WidgetAttribute with the generator. [Signals](architecture/signals.md): QEventFilter.

## 2026-09-30

* Bundle created with ext-qt 0.10.0: [surface](api/surface.md), [object model](architecture/object-model.md), [signals](architecture/signals.md), [errors and threads](architecture/errors-and-threads.md), [build](runbooks/build.md).

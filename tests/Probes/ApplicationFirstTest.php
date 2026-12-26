<?php

declare(strict_types=1);

// Sites qapp-* and qguiapp-* (outcome 2): a widget, window, pixmap or Vulkan surface before its
// application. Qt aborts with qFatal ("Must construct a QApplication before a QWidget", "… a
// QGuiApplication before a QPixmap"), or dereferences the missing platform integration. Task 1 probe P2.

beforeEach(fn () => requireProbeBuild());

it('refuses the call before an application, which Qt dies on without the refusal', function (string $site, string $code, int $signal): void {
    $kept = qtChild($code, null, app: false);
    $off = qtChild($code, $site, app: false);

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toContain('first')
        ->and($off['signal'])->toBe($signal);
})->with([
    'a widget' => ['qapp-widget', 'new QWidget(); return "built";', PROBE_SIGABRT],
    'a text widget' => ['qapp-text-widget', 'new QLabel("x"); return "built";', PROBE_SIGABRT],
    'a slider' => ['qapp-slider', 'new QSlider(); return "built";', PROBE_SIGABRT],
    'a table' => ['qapp-table', 'new QTableWidget(); return "built";', PROBE_SIGABRT],
    'a tree' => ['qapp-tree-widget', 'new QTreeWidget(); return "built";', PROBE_SIGABRT],
    'a file dialog' => ['qapp-file-dialog', 'new QFileDialog(); return "built";', PROBE_SIGABRT],
    'a splitter' => ['qapp-splitter', 'new QSplitter(Qt\Orientation::HORIZONTAL); return "built";', PROBE_SIGABRT],
    'a scroll bar' => ['qapp-scrollbar', 'new QScrollBar(Qt\Orientation::VERTICAL); return "built";', PROBE_SIGABRT],
    // Site qapp-tool-button: QToolButton goes through phpqt_construct_widget's qapp-widget check.
    'a tool button' => ['qapp-widget', 'new QToolButton(); return "built";', PROBE_SIGABRT],
    // Sites qapp-list-view and qapp-tool-bar: the same qapp-widget check.
    'a list view' => ['qapp-widget', 'new QListView(); return "built";', PROBE_SIGABRT],
    'a tool bar' => ['qapp-widget', 'new QToolBar(); return "built";', PROBE_SIGABRT],
    'an OpenGL painter' => ['qapp-gl-painter', 'new QOpenGLPainter(fn () => null); return "built";', PROBE_SIGABRT],
    'a paint widget' => ['qapp-paint-widget', 'new QPaintWidget(fn () => null); return "built";', PROBE_SIGABRT],
    'a height-for-width widget' => ['qapp-height-for-width-widget', 'new QHeightForWidthWidget(fn () => 0); return "built";', PROBE_SIGABRT],
    'a menu bar' => ['qapp-menubar', 'new QMenuBar(); return "built";', PROBE_SIGABRT],
    'a menu' => ['qapp-menu', 'new QMenu("m"); return "built";', PROBE_SIGABRT],
    'a window' => ['qguiapp-window', 'new QWindow(); return "built";', PROBE_SIGABRT],
    'a pixmap' => ['qguiapp-pixmap', 'new QPixmap(); return "built";', PROBE_SIGABRT],
    // Sites qapp-font-metrics and qapp-font-info: both reach QFontDatabase, which qFatals with no QGuiApplication.
    // Qt 6.11 builds the object and reaches QFontDatabase on the first read, so the probe reads one value.
    'font metrics' => ['qapp-font-metrics', 'return (new QFontMetricsF(new QFont("Menlo")))->ascent();', PROBE_SIGABRT],
    'font info' => ['qapp-font-info', 'return (new QFontInfo(new QFont("Menlo")))->fixedPitch();', PROBE_SIGABRT],
    'a pixmap from an image' => ['qguiapp-pixmap-from-image',
        '$bytes = new QByteArray(str_repeat("\0", 4), 4); QPixmap::fromImage(new QImage($bytes->pointer(), 1, 1, 4, QImage\Format::RGB32)); return "built";',
        PROBE_SIGABRT],
    // Site qguiapp-web-engine-console-page: Qt WebEngine qFatals with no QGuiApplication (it reaches QFontDatabase).
    // Qt 6.4.2 segfaults in libQt6WebEngineCore before that qFatal.
    'a console page' => ['qguiapp-web-engine-console-page', 'new QWebEngineConsolePage(fn () => null); return "built";',
        str_starts_with(qVersion(), '6.4.') ? PROBE_SIGSEGV : PROBE_SIGABRT],
    // Site qapp-graphics-view: QGraphicsView goes through phpqt_construct_widget's qapp-widget check.
    'a graphics view' => ['qapp-widget', 'new QGraphicsView(); return "built";', PROBE_SIGABRT],
    // Site qapp-graphics-scene: the scene dereferences the missing application.
    'a graphics scene' => ['qapp-graphics-scene', 'new QGraphicsScene(); return "built";', PROBE_SIGSEGV],
    'a Vulkan instance created' => ['qguiapp-vulkan-create', '(new QVulkanInstance())->create(); return "built";', PROBE_SIGSEGV],
]);

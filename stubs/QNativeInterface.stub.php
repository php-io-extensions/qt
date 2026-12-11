<?php

/** @generate-class-entries */

namespace QNativeInterface {
#if QT_CONFIG(xcb)
    /**
     * qguiapplication_platform.h. The application's X11 side, where Qt runs on its xcb platform.
     *
     * @not-serializable
     */
    final class QX11Application
    {
        /** Only Qt creates one: QGuiApplication::nativeInterface(). */
        private function __construct() {}

        /** The address of the Xlib Display. */
        public function display(): int {}
    }
#endif

#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0)
#if QT_CONFIG(wayland)
    /**
     * qguiapplication_platform.h (Qt 6.5). The application's Wayland side, where Qt runs on its wayland platform.
     *
     * @not-serializable
     */
    final class QWaylandApplication
    {
        /** Only Qt creates one: QGuiApplication::nativeInterface(). */
        private function __construct() {}

        /** The address of the wl_display. */
        public function display(): int {}
    }
#endif
#endif
}

namespace QNativeInterface\Private {
#if QT_VERSION >= QT_VERSION_CHECK(6, 5, 0)
#if QT_CONFIG(wayland)
    /**
     * qpa/qplatformwindow_p.h (Qt 6.5). A window's Wayland side: Qt's platform window, which Qt deletes
     * when the QWindow is destroyed.
     *
     * @not-serializable
     */
    final class QWaylandWindow extends \QObject
    {
        /** Only Qt creates one: QWindow::nativeInterface(). */
        private function __construct() {}

        /** The address of the window's wl_surface; 0 while it has none. */
        public function surface(): int {}
    }
#endif
#endif
}

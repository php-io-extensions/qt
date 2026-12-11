<?php

declare(strict_types=1);

it('answers null for an interface name it does not bind, as Qt answers nullptr for one a platform lacks', function (): void {
    $application = testApplication();
    $window = new QWindow();

    expect($application->nativeInterface('QNativeInterface\NoSuchInterface'))->toBeNull()
        ->and($application->nativeInterface(''))->toBeNull()
        ->and($window->nativeInterface('QNativeInterface\NoSuchInterface'))->toBeNull();
});

it('gives the Xlib Display of an application on the xcb platform', function (): void {
    $x11 = testApplication()->nativeInterface(QNativeInterface\QX11Application::class);

    expect($x11)->toBeInstanceOf(QNativeInterface\QX11Application::class)
        ->and($x11->display())->toBeGreaterThan(0)
        ->and(testApplication()->nativeInterface('\qnativeinterface\qx11application')->display())->toBe($x11->display());

    $window = new QWindow();
    $window->create();

    expect($window->winId())->toBeGreaterThan(0);

    $window->destroy();
})->skip(fn () => ! (class_exists(QNativeInterface\QX11Application::class) && testApplication()::platformName() === 'xcb'), 'Qt is not on its xcb platform here');

it('answers null for the X11 interface on a platform that has none', function (): void {
    expect(testApplication()->nativeInterface(QNativeInterface\QX11Application::class))->toBeNull();
})->skip(fn () => ! (class_exists(QNativeInterface\QX11Application::class) && testApplication()::platformName() === 'minimal'), 'needs a Linux Qt on its minimal platform (QT_QPA_PLATFORM=minimal)');

it('reads an application interface as deleted once the application is gone', function (): void {
    $run = qtChild(<<<'PHP'
        $argc = 1;
        $app = new QApplication($argc, [PHP_BINARY]);
        $x11 = $app->nativeInterface(QNativeInterface\QX11Application::class);
        if ($x11 === null) {
            return 'no xcb';
        }
        $before = $x11->display() > 0;
        unset($app);

        try {
            $x11->display();
        } catch (QtException $e) {
            return [$before, $e->getMessage()];
        }

        return [$before, 'no refusal'];
    PHP, app: false);

    expect($run['survived'])->toBeTrue()
        ->and($run['result'])->toBe([true, 'QNativeInterface\QX11Application has been deleted by Qt']);
})->skip(fn () => ! (class_exists(QNativeInterface\QX11Application::class) && testApplication()::platformName() === 'xcb'), 'Qt is not on its xcb platform here');

it('gives the wl_display of an application and the wl_surface of a window on the wayland platform', function (): void {
    $wayland = testApplication()->nativeInterface(QNativeInterface\QWaylandApplication::class);
    $window = new QWindow();

    expect($wayland)->toBeInstanceOf(QNativeInterface\QWaylandApplication::class)
        ->and($wayland->display())->toBeGreaterThan(0)
        ->and($window->nativeInterface(QNativeInterface\Private\QWaylandWindow::class))->toBeNull();

    $window->resize(160, 120);
    $window->show();
    processUntil(fn () => $window->isExposed());
    $native = $window->nativeInterface(QNativeInterface\Private\QWaylandWindow::class);

    expect($native)->toBeInstanceOf(QNativeInterface\Private\QWaylandWindow::class)
        ->and($native)->toBeInstanceOf(QObject::class)
        ->and($window->nativeInterface(QNativeInterface\Private\QWaylandWindow::class))->toBe($native)
        ->and($native->surface())->toBeGreaterThan(0)
        ->and($native->surface())->not->toBe($wayland->display());

    $window->destroy();

    expect(fn () => $native->surface())->toThrow(QtException::class, 'has been deleted by Qt')
        ->and($window->nativeInterface(QNativeInterface\Private\QWaylandWindow::class))->toBeNull();
})->skip(fn () => ! (class_exists(QNativeInterface\QWaylandApplication::class) && testApplication()::platformName() === 'wayland'), 'needs Qt 6.5 or newer on its wayland platform');

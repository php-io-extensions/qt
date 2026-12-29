<?php

/** @generate-class-entries */

/**
 * @not-serializable
 */
class QCoreApplication extends QObject
{
    /** @cvalue QCoreApplication::ApplicationFlags */
    public const int APPLICATION_FLAGS = UNKNOWN;

    /**
     * @param int $argc the count of $argv entries Qt reads; Qt's count after it strips its own options is written back
     * @param array $argv string arguments, argv[0] first; Qt keeps them for the application's life
     */
    public function __construct(int &$argc, array $argv, int $flags = QCoreApplication::APPLICATION_FLAGS) {}

    public static function instance(): ?QCoreApplication {}

    public static function sendEvent(QObject $receiver, QEvent $event): bool {}

    /** processEvents(flags) or, with $maxtime, processEvents(flags, maxtime) */
    public static function processEvents(QEventLoop\ProcessEventsFlag|int $flags = 0, ?int $maxtime = null): void {}

    public static function sendPostedEvents(?QObject $receiver = null, int $eventType = 0): void {}

    public static function exec(): int {}

    public static function quit(): void {}

    public static function exit(int $returnCode = 0): void {}

    public static function applicationName(): string {}

    public static function setApplicationName(string $application): void {}

    public static function applicationPid(): int {}

    public static function closingDown(): bool {}

    public static function startingUp(): bool {}

    public static function setAttribute(Qt\ApplicationAttribute $attribute, bool $on = true): void {}

    public static function testAttribute(Qt\ApplicationAttribute $attribute): bool {}
}

/**
 * @not-serializable
 */
class QGuiApplication extends QCoreApplication
{
    /**
     * @param int $argc the count of $argv entries Qt reads; Qt's count after it strips its own options is written back
     * @param array $argv string arguments, argv[0] first; Qt keeps them for the application's life
     */
    public function __construct(int &$argc, array $argv, int $flags = QCoreApplication::APPLICATION_FLAGS) {}

    public static function platformName(): string {}

    /** Null, with Qt's warning, before a QGuiApplication exists. */
    public static function clipboard(): ?QClipboard {}

    /**
     * The screens of the window system, the primary one first; empty before a QGuiApplication exists.
     *
     * @return list<QScreen>
     */
    public static function screens(): array {}

    /** A copy of the application palette. */
    public static function palette(): QPalette {}

    public static function desktopFileName(): string {}

    public static function setDesktopFileName(string $name): void {}

    public static function applicationDisplayName(): string {}

    public static function setApplicationDisplayName(string $name): void {}

    public static function quitOnLastWindowClosed(): bool {}

    public static function styleHints(): QStyleHints {}

    public static function setQuitOnLastWindowClosed(bool $quit): void {}

    /**
     * nativeInterface<T>(): T is named by its PHP class, as Qt resolves it by its name. Null where the
     * running platform has no such interface, and for a class this build does not bind.
     *
     * @param string $interface a QNativeInterface class name: QNativeInterface\QX11Application::class, QNativeInterface\QWaylandApplication::class
     */
    public function nativeInterface(string $interface): ?object {}
}

/**
 * @not-serializable
 */
class QApplication extends QGuiApplication
{
    /**
     * @param int $argc the count of $argv entries Qt reads; Qt's count after it strips its own options is written back
     * @param array $argv string arguments, argv[0] first; Qt keeps them for the application's life
     */
    public function __construct(int &$argc, array $argv, int $flags = QCoreApplication::APPLICATION_FLAGS) {}

    /** The innermost visible widget at the global (screen) point, or null. */
    public static function widgetAt(int $x, int $y): ?QWidget {}

    /** The widget with keyboard focus in the active window, or null. */
    public static function focusWidget(): ?QWidget {}

    /** The top modal widget that is shown, or null. */
    public static function activeModalWidget(): ?QWidget {}

    /** The style QStyleFactory makes from the name, now the application's (it owns it), or null for a name it does not know. */
    public static function setStyle(string $style): ?QStyle {}

    /** The palette of every widget, or of the widgets of the class named. */
    public static function setPalette(QPalette $palette, ?string $className = null): void {}
}

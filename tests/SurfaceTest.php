<?php

declare(strict_types=1);

/*
 * Every stub declaration is what the loaded extension exposes: the stubs are
 * the source of truth, so a binding missing from the build fails here. A
 * declaration under `#if QT_VERSION >= QT_VERSION_CHECK(…)` is compiled only
 * for that Qt, so it counts only when the running Qt is at least that version.
 * One under `#if QT_CONFIG(xcb)` or `#if QT_CONFIG(wayland)` is compiled only
 * where Qt has that platform, which is Linux.
 */

function stubDeclarations(): array
{
    $declared = ['functions' => [], 'classes' => []];

    foreach (glob(__DIR__ . '/../stubs/*.stub.php') as $stub) {
        $namespace = '';
        $class = null;
        /** @var list<bool> $guards one per open #if: true while this build leaves its declarations out */
        $guards = [];
        foreach (file($stub) as $line) {
            if (preg_match('/^#if\s+QT_VERSION\s*>=\s*QT_VERSION_CHECK\((\d+),\s*(\d+),\s*(\d+)\)/', $line, $m)) {
                $guards[] = version_compare(qVersion(), "{$m[1]}.{$m[2]}.{$m[3]}", '<');
                continue;
            }
            if (preg_match('/^#if\s+QT_CONFIG\((xcb|wayland)\)/', $line)) {
                $guards[] = PHP_OS_FAMILY !== 'Linux';
                continue;
            }
            if (preg_match('/^#if/', $line)) {
                $guards[] = false;
                continue;
            }
            if (preg_match('/^#endif/', $line)) {
                array_pop($guards);
                continue;
            }
            if (in_array(true, $guards, true)) {
                continue;
            }
            if (preg_match('/^namespace\s+([\w\\\\]+)/', $line, $m)) {
                $namespace = $m[1] . '\\';
            } elseif (preg_match('/^namespace\s*\{/', $line)) {
                $namespace = '';
            } elseif (preg_match('/^\s*(?:final\s+|abstract\s+)?(?:class|enum)\s+(\w+)/', $line, $m)) {
                $class = $namespace . $m[1];
                $declared['classes'][$class] ??= [];
            } elseif (preg_match('/^function\s+(\w+)/', $line, $m)) {
                $declared['functions'][] = $m[1];
            } elseif ($class !== null && preg_match('/^\s+(?:public|private)\s+(?:static\s+)?function\s+(\w+)/', $line, $m)) {
                $declared['classes'][$class][] = $m[1];
            }
        }
    }

    return $declared;
}

it('exposes every function, class, enum and method the stubs declare', function (): void {
    $declared = stubDeclarations();

    expect($declared['classes'])->toHaveKeys(['QObject', 'QMetaObject\Connection', 'Qt\TimerType', 'QSocketNotifier\Type', 'QEventLoop\ProcessEventsFlag', 'QEvent\Type', 'Qt\WidgetAttribute', 'QAction\MenuRole', 'Qt\AlignmentFlag', 'Qt\TextInteractionFlag', 'QSizePolicy\Policy', 'Qt\Orientation', 'QLineEdit\EchoMode', 'Qt\AspectRatioMode', 'Qt\ScrollBarPolicy', 'QFont\Weight', 'QFrame\Shape', 'QFrame\Shadow', 'QAbstractItemView\SelectionBehavior', 'QAbstractItemView\SelectionMode', 'QMediaPlayer\PlaybackState', 'QMediaPlayer\MediaStatus', 'QMediaPlayer\Error', 'QTextCursor\MoveMode', 'QPlainTextEdit\LineWrapMode', 'QFontDatabase\SystemFont']);

    foreach ($declared['functions'] as $function) {
        expect(function_exists($function))->toBeTrue("{$function}() is missing");
    }

    foreach ($declared['classes'] as $class => $methods) {
        expect(class_exists($class) || enum_exists($class))->toBeTrue("{$class} is missing");

        foreach ($methods as $method) {
            expect(method_exists($class, $method))->toBeTrue("{$class}::{$method}() is missing");
        }
    }
});

it('reports its version and the Qt runtime', function (): void {
    expect(phpversion('qt'))->toBe('0.12.2')
        ->and(qVersion())->toStartWith('6.');
});

it('keeps the native class hierarchy', function (): void {
    expect(get_parent_class(QApplication::class))->toBe(QGuiApplication::class)
        ->and(get_parent_class(QGuiApplication::class))->toBe(QCoreApplication::class)
        ->and(get_parent_class(QCoreApplication::class))->toBe(QObject::class)
        ->and(get_parent_class(QTimer::class))->toBe(QObject::class)
        ->and(get_parent_class(QSocketNotifier::class))->toBe(QObject::class)
        ->and(get_parent_class(QAbstractEventDispatcher::class))->toBe(QObject::class)
        ->and(get_parent_class(QtException::class))->toBe(RuntimeException::class)
        ->and(get_parent_class(QWidget::class))->toBe(QObject::class)
        ->and(get_parent_class(QWindow::class))->toBe(QObject::class)
        ->and(get_parent_class(QMainWindow::class))->toBe(QWidget::class)
        ->and(get_parent_class(QMenuBar::class))->toBe(QWidget::class)
        ->and(get_parent_class(QMenu::class))->toBe(QWidget::class)
        ->and(get_parent_class(QDialog::class))->toBe(QWidget::class)
        ->and(get_parent_class(QMessageBox::class))->toBe(QDialog::class)
        ->and(get_parent_class(QAction::class))->toBe(QObject::class)
        ->and(get_parent_class(QEventFilter::class))->toBe(QObject::class)
        ->and(get_parent_class(QLayout::class))->toBe(QObject::class)
        ->and(get_parent_class(QBoxLayout::class))->toBe(QLayout::class)
        ->and(get_parent_class(QVBoxLayout::class))->toBe(QBoxLayout::class)
        ->and(get_parent_class(QHBoxLayout::class))->toBe(QBoxLayout::class)
        ->and(get_parent_class(QGridLayout::class))->toBe(QLayout::class)
        ->and(get_parent_class(QLabel::class))->toBe(QWidget::class)
        ->and(get_parent_class(QAbstractButton::class))->toBe(QWidget::class)
        ->and(get_parent_class(QPushButton::class))->toBe(QAbstractButton::class)
        ->and(get_parent_class(QCheckBox::class))->toBe(QAbstractButton::class)
        ->and(get_parent_class(QAbstractSlider::class))->toBe(QWidget::class)
        ->and(get_parent_class(QSlider::class))->toBe(QAbstractSlider::class)
        ->and(get_parent_class(QComboBox::class))->toBe(QWidget::class)
        ->and(get_parent_class(QLineEdit::class))->toBe(QWidget::class)
        ->and(get_parent_class(QPlainTextEdit::class))->toBe(QWidget::class)
        ->and(get_parent_class(QDateEdit::class))->toBe(QWidget::class)
        ->and(get_parent_class(QProgressBar::class))->toBe(QWidget::class)
        ->and(get_parent_class(QFrame::class))->toBe(QWidget::class)
        ->and(get_parent_class(QScrollArea::class))->toBe(QFrame::class)
        ->and(get_parent_class(QSplitter::class))->toBe(QFrame::class)
        ->and(get_parent_class(QSplitterHandle::class))->toBe(QWidget::class)
        ->and(get_parent_class(QTabWidget::class))->toBe(QWidget::class)
        ->and(get_parent_class(QAbstractItemView::class))->toBe(QFrame::class)
        ->and(get_parent_class(QTableWidget::class))->toBe(QAbstractItemView::class)
        ->and(get_parent_class(QFont::class))->toBeFalse()
        ->and(get_parent_class(QScrollBar::class))->toBe(QAbstractSlider::class)
        ->and(get_parent_class(QTextDocument::class))->toBe(QObject::class)
        ->and(get_parent_class(QColor::class))->toBeFalse()
        ->and(get_parent_class(QBrush::class))->toBeFalse()
        ->and(get_parent_class(QTextFormat::class))->toBeFalse()
        ->and(get_parent_class(QTextCharFormat::class))->toBeFalse()
        ->and(get_parent_class(QTextCursor::class))->toBeFalse()
        ->and(get_parent_class(QTextBlock::class))->toBeFalse()
        ->and(get_parent_class(QTextEdit\ExtraSelection::class))->toBeFalse()
        ->and(get_parent_class(QFontDatabase::class))->toBeFalse()
        ->and(get_parent_class(QPixmap::class))->toBe(QPaintDevice::class)
        ->and(get_parent_class(QImage::class))->toBe(QPaintDevice::class)
        ->and(get_parent_class(QPaintDevice::class))->toBeFalse()
        ->and(get_parent_class(QTableWidgetItem::class))->toBeFalse()
        ->and(get_parent_class(QUrl::class))->toBeFalse()
        ->and(get_parent_class(QAudioOutput::class))->toBe(QObject::class)
        ->and(get_parent_class(QMediaPlayer::class))->toBe(QObject::class)
        ->and(get_parent_class(QVideoWidget::class))->toBe(QWidget::class)
        ->and(get_parent_class(QGraphicsObject::class))->toBe(QObject::class)
        ->and(get_parent_class(QGraphicsScene::class))->toBe(QObject::class)
        ->and(get_parent_class(QGraphicsView::class))->toBe(QFrame::class)
        ->and(get_parent_class(QGraphicsVideoItem::class))->toBe(QGraphicsObject::class)
        ->and(get_parent_class(QSizeF::class))->toBeFalse()
        ->and(get_parent_class(QMetaObject::class))->toBeFalse();
});

it('refuses to clone or serialize a wrapper', function (): void {
    $object = new QObject();

    expect(fn () => clone $object)->toThrow(Error::class)
        ->and(fn () => serialize($object))->toThrow(Exception::class)
        ->and(fn () => new QMetaObject\Connection())->toThrow(Error::class)
        ->and(fn () => clone new QFont('Helvetica'))->toThrow(Error::class)
        ->and(fn () => serialize(new QPixmap()))->toThrow(Exception::class);
});

it('declares Qt\'s abstract classes abstract and keeps the constructors only Qt calls private', function (string $class, bool $abstract): void {
    $reflection = new ReflectionClass($class);

    expect($reflection->isAbstract())->toBe($abstract)
        ->and($abstract ? $reflection->getConstructor() === null || $reflection->getConstructor()->class !== $class : $reflection->getConstructor()?->isPrivate())->toBeTrue()
        ->and(fn () => new $class())->toThrow(Error::class);
})->with([
    'QAbstractButton' => [QAbstractButton::class, true],
    'QAbstractItemView' => [QAbstractItemView::class, true],
    'QLayout' => [QLayout::class, true],
    'QAbstractSlider' => [QAbstractSlider::class, false],
    'QSplitterHandle' => [QSplitterHandle::class, false],
    'QBoxLayout' => [QBoxLayout::class, false],
    'QFontDatabase' => [QFontDatabase::class, false],
    'QTextFormat' => [QTextFormat::class, false],
    'QTextBlock' => [QTextBlock::class, false],
    'QTextDocument' => [QTextDocument::class, false],
]);

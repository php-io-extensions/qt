<?php

declare(strict_types=1);

use QEventLoop\ProcessEventsFlag;

beforeEach(fn () => testApplication());

// Ported from Qt's tests/auto/corelib/kernel/qeventloop (exec, reexec, nestedLoops).

it('runs until exit() and answers its return code, and is running only while it runs', function (): void {
    $loop = new QEventLoop();
    $running = null;
    QTimer::singleShot(0, function () use ($loop, &$running): void {
        $running = $loop->isRunning();
        $loop->exit(7);
    });

    expect($loop->isRunning())->toBeFalse()
        ->and($loop->exec())->toBe(7)
        ->and($running)->toBeTrue()
        ->and($loop->isRunning())->toBeFalse();
});

it('runs again after it has returned, and quit() answers 0', function (): void {
    $loop = new QEventLoop();

    foreach ([1, 2] as $_) {
        QTimer::singleShot(0, fn () => $loop->quit());
        expect($loop->exec(ProcessEventsFlag::EXCLUDE_USER_INPUT_EVENTS))->toBe(0);
    }
});

it('runs a loop inside a running one, and processEvents() inside it', function (): void {
    $outer = new QEventLoop();
    $inner = new QEventLoop();
    $order = [];

    QTimer::singleShot(0, function () use ($outer, $inner, &$order): void {
        $order[] = 'outer';
        QTimer::singleShot(0, function () use ($inner, &$order): void {
            $order[] = 'inner';
            QCoreApplication::processEvents();
            $inner->quit();
        });
        $order[] = 'inner returned '.$inner->exec();
        $outer->quit();
    });

    expect($outer->exec())->toBe(0)
        ->and($order)->toBe(['outer', 'inner', 'inner returned 0']);
});

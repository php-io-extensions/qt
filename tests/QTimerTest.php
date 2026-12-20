<?php

declare(strict_types=1);

beforeEach(fn () => testApplication());

it('configures a timer', function (): void {
    $timer = new QTimer();
    $timer->setInterval(250);
    $timer->setSingleShot(true);
    $timer->setTimerType(Qt\TimerType::VERY_COARSE_TIMER);

    expect($timer->interval())->toBe(250)
        ->and($timer->isSingleShot())->toBeTrue()
        ->and($timer->timerType())->toBe(Qt\TimerType::VERY_COARSE_TIMER)
        ->and($timer->isActive())->toBeFalse()
        ->and($timer->remainingTime())->toBe(-1);

    $timer->setTimerType(Qt\TimerType::PRECISE_TIMER);
    $timer->start();
    expect($timer->isActive())->toBeTrue()
        ->and($timer->remainingTime())->toBeGreaterThanOrEqual(0)
        ->and($timer->timerId())->toBeGreaterThan(0);

    $timer->stop();
    expect($timer->isActive())->toBeFalse();
});

it('delivers timeout() once and deactivates a single-shot timer', function (): void {
    $timer = new QTimer();
    $timer->setSingleShot(true);
    $calls = 0;
    QObject::connect($timer, 'timeout()', function () use (&$calls): void {
        $calls++;
    });

    $timer->start(40);
    expect($timer->interval())->toBe(40)->and($calls)->toBe(0);
    processUntil(function () use (&$calls): bool { return $calls > 0; });
    QCoreApplication::processEvents();

    expect($calls)->toBe(1)
        ->and($timer->isActive())->toBeFalse()
        ->and($timer->remainingTime())->toBe(-1);
});

it('runs a singleShot functor once', function (): void {
    $calls = 0;
    QTimer::singleShot(5, function () use (&$calls): void {
        $calls++;
    });

    processUntil(function () use (&$calls): bool { return $calls > 0; });
    QCoreApplication::processEvents();

    expect($calls)->toBe(1);
});

it('lets an exception thrown by a slot surface from processEvents', function (): void {
    QTimer::singleShot(0, function (): never {
        throw new LogicException('from the slot');
    });

    expect(fn () => processUntil(fn (): bool => false))->toThrow(LogicException::class, 'from the slot');
});

it('hands Qt a negative interval and rejects one beyond an int', function (): void {
    // Qt answers a negative interval itself (6.4 refuses to start, 6.11 starts at 1 ms), warning either way.
    expect(fn () => (new QTimer())->start(-1))->not->toThrow(Throwable::class)
        ->and(fn () => QTimer::singleShot(-1, fn () => null))->not->toThrow(Throwable::class);
    if (PHP_INT_SIZE > 4) {
        expect(fn () => (new QTimer())->start(2 ** 40))->toThrow(ValueError::class, 'between')
            ->and(fn () => QTimer::singleShot(2 ** 40, fn () => null))->toThrow(ValueError::class, 'between');
    }
});

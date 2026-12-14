<?php

declare(strict_types=1);

beforeEach(function (): void {
    testApplication();
});

it('paints an image into the widget from its paint event, by the region repaint() names', function (): void {
    $pixels = new QByteArray(str_repeat("\x01\x01\xff\xff", 64 * 48));
    $frame = new QImage($pixels->pointer(), 64, 48, 64 * 4, QImage\Format::ARGB32_PREMULTIPLIED);
    $calls = [];
    $widget = new QPaintWidget(function (QPainter $painter, QRect $rect) use (&$calls, $frame): void {
        $calls[] = [$painter->isActive(), $rect->x(), $rect->y(), $rect->width(), $rect->height()];
        $painter->drawImage($rect, $frame, $rect);
    });
    $widget->resize(64, 48);
    $widget->show();
    processUntil(function () use (&$calls): bool { return $calls !== []; }, 3000);

    $first = $calls[0];
    $count = count($calls);
    $widget->repaint((new QRegion)->united(new QRect(4, 6, 10, 8)));

    expect($first[0])->toBeTrue()
        ->and(array_slice($first, 1))->toBe([0, 0, 64, 48])
        ->and(count($calls))->toBe($count + 1)
        ->and($calls[$count])->toBe([true, 4, 6, 10, 8]);
    $widget->close();
});

it('refuses a painter that is not callable', function (): void {
    new QPaintWidget('not a function');
})->throws(TypeError::class);

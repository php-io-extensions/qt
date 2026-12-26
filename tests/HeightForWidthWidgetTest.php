<?php

declare(strict_types=1);

beforeEach(function (): void {
    testApplication();
});

it('is given by its layout the height its callable answers for its width', function (): void {
    $asked = [];
    $shaped = new QHeightForWidthWidget(function (int $width) use (&$asked): int {
        $asked[] = $width;

        return intdiv($width, 2);
    });

    $host = new QWidget();
    $column = new QVBoxLayout($host);
    $column->setContentsMargins(0, 0, 0, 0);
    $column->setSpacing(0);
    $column->addWidget($shaped);
    $column->addStretch(1);
    $host->resize(200, 400);
    $host->show();
    QCoreApplication::processEvents();
    QCoreApplication::sendPostedEvents(null, QEvent\Type::LAYOUT_REQUEST->value);

    expect($asked)->toContain(200)
        ->and($shaped->size()->width())->toBe(200)
        ->and($shaped->size()->height())->toBe(100);

    $host->resize(300, 400);
    QCoreApplication::processEvents();
    QCoreApplication::sendPostedEvents(null, QEvent\Type::LAYOUT_REQUEST->value);

    expect($shaped->size()->width())->toBe(300)->and($shaped->size()->height())->toBe(150);
    $host->close();
});

it('refuses a height that is not callable', function (): void {
    new QHeightForWidthWidget('not a function');
})->throws(TypeError::class);

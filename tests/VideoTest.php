<?php

declare(strict_types=1);

beforeEach(fn () => testApplication());

it('plays a clip to its end and reports a missing file', function (): void {
    $player = new QMediaPlayer();
    expect($player->isAvailable())->toBeTrue();
    $audio = new QAudioOutput();
    $audio->setMuted(true);
    $video = new QVideoWidget();
    $player->setAudioOutput($audio);
    $video->resize(320, 240);
    $video->show();
    processUntil(fn () => $video->windowHandle()?->isExposed() === true);
    $player->setVideoOutput($video);
    $statuses = [];
    QObject::connect($player, 'mediaStatusChanged(QMediaPlayer::MediaStatus)', function (int $s) use (&$statuses): void { $statuses[] = $s; });
    $player->setSource(QUrl::fromLocalFile(__DIR__.'/fixtures/clip.mp4'));
    $player->play();
    processUntil(function () use (&$statuses): bool { return in_array(QMediaPlayer\MediaStatus::END_OF_MEDIA->value, $statuses, true); }, 8000);

    expect($statuses)->toContain(QMediaPlayer\MediaStatus::END_OF_MEDIA->value)
        ->and($player->duration())->toBeGreaterThan(900)
        ->and($player->hasVideo())->toBeTrue()
        ->and($player->playbackState())->toBe(QMediaPlayer\PlaybackState::STOPPED)
        ->and($player->source()->toString())->toBe(QUrl::fromLocalFile(__DIR__.'/fixtures/clip.mp4')->toString())
        ->and($audio->isMuted())->toBeTrue();

    $errors = [];
    QObject::connect($player, 'errorOccurred(QMediaPlayer::Error,QString)', function (int $e, string $m) use (&$errors): void { $errors[] = $e; });
    $player->setSource(QUrl::fromLocalFile('/nope/clip.mp4'));
    $player->play();
    processUntil(function () use (&$errors, $player): bool {
        return $errors !== [] && $player->mediaStatus() === QMediaPlayer\MediaStatus::INVALID_MEDIA;
    }, 5000);
    expect($errors)->not->toBe([])->and($player->mediaStatus())->toBe(QMediaPlayer\MediaStatus::INVALID_MEDIA)
        ->and($player->errorString())->not->toBe('');
    $video->close();
});

it('plays a clip into a QGraphicsVideoItem in a QGraphicsView', function (): void {
    $player = new QMediaPlayer();
    $audio = new QAudioOutput();
    $audio->setMuted(true);
    $scene = new QGraphicsScene();
    $scene->setSceneRect(new QRectF(0.0, 0.0, 320.0, 240.0));
    $item = new QGraphicsVideoItem();
    $item->setSize(new QSizeF(320.0, 240.0));
    $scene->addItem($item);
    $view = new QGraphicsView();
    $view->setScene($scene);
    $view->setBackgroundBrush(new QBrush(new QColor(0, 0, 0)));
    $view->setHorizontalScrollBarPolicy(Qt\ScrollBarPolicy::ALWAYS_OFF);
    $view->setVerticalScrollBarPolicy(Qt\ScrollBarPolicy::ALWAYS_OFF);
    $player->setAudioOutput($audio);
    $player->setVideoOutput($item);
    $view->show();
    $statuses = [];
    QObject::connect($player, 'mediaStatusChanged(QMediaPlayer::MediaStatus)', function (int $s) use (&$statuses): void { $statuses[] = $s; });
    $player->setSource(QUrl::fromLocalFile(__DIR__.'/fixtures/clip.mp4'));
    $player->play();
    processUntil(function () use (&$statuses): bool { return in_array(QMediaPlayer\MediaStatus::END_OF_MEDIA->value, $statuses, true); }, 8000);

    expect($statuses)->toContain(QMediaPlayer\MediaStatus::END_OF_MEDIA->value)
        ->and($player->hasVideo())->toBeTrue()
        ->and($view->testAttribute(Qt\WidgetAttribute::NATIVE_WINDOW))->toBeFalse();
    $view->close();
});

it('accepts zero and combined QUrl formatting flags and rejects values outside uint', function (): void {
    $url = new QUrl('https://example.test/a b#section');
    expect($url->toString(0))->toBe('https://example.test/a b#section')
        ->and($url->toString(QUrl::FULLY_ENCODED | QUrl::REMOVE_FRAGMENT))->toBe('https://example.test/a%20b')
        ->and($url->toString((int) 0x80000000 | QUrl::REMOVE_FRAGMENT))->toBe('https://example.test/a b');
    if (PHP_INT_SIZE > 4) {
        expect(fn () => $url->toString(-1))->toThrow(ValueError::class)
            ->and(fn () => $url->toString(1 << 32))->toThrow(ValueError::class);
    }
});

it('pauses, seeks and loops', function (): void {
    $player = new QMediaPlayer();
    $audio = new QAudioOutput();
    $audio->setVolume(0.0);
    $player->setAudioOutput($audio);
    $loops = $player->loops();
    $player->setLoops(QMediaPlayer::INFINITE_LOOPS);
    expect([$loops, $player->loops()])->toBe([1, QMediaPlayer::INFINITE_LOOPS]);
    $states = [];
    QObject::connect($player, 'playbackStateChanged(QMediaPlayer::PlaybackState)', function (int $s) use (&$states): void { $states[] = $s; });
    $player->setSource(QUrl::fromLocalFile(__DIR__.'/fixtures/clip.mp4'));
    $player->play();
    processUntil(fn () => $player->position() > 0, 5000);
    $player->pause();
    $player->setPosition(500);
    processUntil(fn () => $player->position() >= 500, 2000);

    expect($states)->toBe([QMediaPlayer\PlaybackState::PLAYING->value, QMediaPlayer\PlaybackState::PAUSED->value])
        ->and($player->position())->toBeGreaterThanOrEqual(500)
        ->and($audio->volume())->toBe(0.0)
        ->and(QUrl::fromLocalFile('/x.mp4')->isValid())->toBeTrue()
        ->and((new QUrl('https://example.com/a b'))->toString())->toBe('https://example.com/a b')
        ->and((new QUrl('https://example.com/a b'))->toString(QUrl::FULLY_ENCODED))->toBe('https://example.com/a%20b')
        ->and((new QUrl('https://user@example.com:8080/a?q#f'))->toString(QUrl::REMOVE_USER_INFO | QUrl::REMOVE_PORT | QUrl::REMOVE_QUERY | QUrl::REMOVE_FRAGMENT))->toBe('https://example.com/a')
        ->and((new QUrl('https://example.com/a b', QUrl\ParsingMode::STRICT_MODE))->isValid())->toBeFalse();

    $player->stop();
    expect($player->playbackState())->toBe(QMediaPlayer\PlaybackState::STOPPED);
});

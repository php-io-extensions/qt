<?php

declare(strict_types=1);

beforeEach(function (): void {
    testApplication();
    // Qt loads the Vulkan loader by name ("vulkan"): on macOS Homebrew's lies outside dyld's search path, so name it.
    if (PHP_OS_FAMILY === 'Darwin' && getenv('QT_VULKAN_LIB') === false) {
        putenv('QT_VULKAN_LIB='.trim((string) shell_exec('pkg-config --variable=libdir vulkan')).'/libvulkan.1.dylib');
    }
});

/** An instance Qt made itself, with the surface extensions its platform needs: the VkInstance others adopt. */
function vkInstanceMadeByQt(): QVulkanInstance
{
    $maker = new QVulkanInstance();
    $maker->create() || throw new RuntimeException('QVulkanInstance::create() failed with VkResult '.$maker->errorCode());

    return $maker;
}

it('refuses to create without a QGuiApplication', function (): void {
    $script = tempnam(sys_get_temp_dir(), 'qtvk').'.php';
    file_put_contents($script, '<?php try { (new QVulkanInstance())->create(); echo "created"; } catch (QtException $e) { echo $e->getMessage(); }');
    $out = shell_exec(escapeshellarg(PHP_BINARY).' -d memory_limit=128M '.escapeshellarg($script).' 2>&1');
    unlink($script);

    expect($out)->toBe('QVulkanInstance::create() needs a QGuiApplication first');
});

it('makes a VkInstance of its own on create()', function (): void {
    $instance = new QVulkanInstance();
    $unset = $instance->vkInstance();

    expect($unset)->toBe(0)
        ->and($instance->isValid())->toBeFalse()
        ->and($instance->create())->toBeTrue()
        ->and($instance->isValid())->toBeTrue()
        ->and($instance->errorCode())->toBe(0)
        ->and($instance->vkInstance())->not->toBe(0);
    $instance->destroy();

    expect($instance->isValid())->toBeFalse();
});

it('adopts an existing VkInstance, and leaves it standing on destroy()', function (): void {
    $maker = vkInstanceMadeByQt();
    $instance = new QVulkanInstance();
    $instance->setVkInstance($maker->vkInstance());

    expect($instance->create())->toBeTrue()
        ->and($instance->isValid())->toBeTrue()
        ->and($instance->errorCode())->toBe(0)
        ->and($instance->vkInstance())->toBe($maker->vkInstance());
    $instance->destroy();

    expect($instance->isValid())->toBeFalse()
        ->and($maker->isValid())->toBeTrue();
    $maker->destroy();
});

it('makes a surface for a VulkanSurface window', function (): void {
    $maker = vkInstanceMadeByQt();
    $instance = new QVulkanInstance();
    $instance->setVkInstance($maker->vkInstance());
    $instance->create();
    $window = new QWindow();
    $window->setSurfaceType(QSurface\SurfaceType::VULKAN_SURFACE);
    $window->setVulkanInstance($instance);
    $window->resize(64, 48);
    $window->show();
    processUntil(fn (): bool => $window->isExposed(), 3000);

    $surface = QVulkanInstance::surfaceForWindow($window);

    expect($surface)->not->toBe(0)
        ->and($window->vulkanInstance())->toBe($instance);
    $window->close();
    $instance->destroy();
    $maker->destroy();
});

it('answers no surface for a window with no instance', function (): void {
    $window = new QWindow();

    expect(QVulkanInstance::surfaceForWindow($window))->toBe(0)
        ->and($window->vulkanInstance())->toBeNull();
});

it('detaches every window from an instance whose PHP object goes', function (): void {
    $maker = vkInstanceMadeByQt();
    $instance = new QVulkanInstance();
    $instance->setVkInstance($maker->vkInstance());
    $instance->create();
    $window = new QWindow();
    $window->setSurfaceType(QSurface\SurfaceType::VULKAN_SURFACE);
    $window->setVulkanInstance($instance);
    $window->create();

    unset($instance);

    expect($window->vulkanInstance())->toBeNull();
    $maker->destroy();
});

it('gives up the platform window, and Qt\'s surface with it, on destroy()', function (): void {
    $maker = vkInstanceMadeByQt();
    $instance = new QVulkanInstance();
    $instance->setVkInstance($maker->vkInstance());
    $instance->create();
    $window = new QWindow();
    $window->setSurfaceType(QSurface\SurfaceType::VULKAN_SURFACE);
    $window->setVulkanInstance($instance);
    $window->resize(64, 48);
    $window->show();
    processUntil(fn (): bool => $window->isExposed(), 3000);
    $before = QVulkanInstance::surfaceForWindow($window);

    $window->destroy();

    expect($before)->not->toBe(0)
        ->and($window->isExposed())->toBeFalse()
        ->and(QVulkanInstance::surfaceForWindow($window))->toBe(0);
    $window->setVulkanInstance(null);
    $instance->destroy();
    $maker->destroy();
});

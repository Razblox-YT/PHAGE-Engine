#include "renderer.hpp"
#include "../LIBRARIES/THIRD-PARTY/BGFX/bgfx/include/bgfx/bgfx.h"
#include "../LOGGER/logger.hpp"
#include "../WINDOW/window.hpp"
#include <SDL3/SDL.h>

unsigned int FrameCounter = 0;

bool RENDERER::Init()
{
    void* nativeWindowHandle = SDL_GetPointerProperty(
        SDL_GetWindowProperties(WINDOW::GetWindowPointer()),
        SDL_PROP_WINDOW_WIN32_HWND_POINTER,
        nullptr);

    if (nativeWindowHandle == nullptr)
    {
        LOGGER::Fatal("Could not get the SDL3 window handle!");
        return false;
    }

    bgfx::Init bgfxInit{};
    bgfxInit.platformData.nwh = nativeWindowHandle;
    bgfxInit.type = bgfx::RendererType::Count; // Automatically select the renderer type
    bgfxInit.platformData.type = bgfx::NativeWindowHandleType::Default;
    bgfxInit.resolution.width = static_cast<uint32_t>(WINDOW::GetWidth());
    bgfxInit.resolution.height = static_cast<uint32_t>(WINDOW::GetHeight());
    bgfxInit.resolution.reset = BGFX_RESET_VSYNC;

    if (!bgfx::init(bgfxInit))
    {
        LOGGER::Fatal("Could not initialize bgfx!");
        return false;
    }

    bgfx::setViewClear(0, BGFX_CLEAR_COLOR | BGFX_CLEAR_DEPTH, 0x000000ff, 1.0f, 0);
    bgfx::setViewRect(0, 0, 0, static_cast<uint16_t>(WINDOW::GetWidth()), static_cast<uint16_t>(WINDOW::GetHeight()));
    bgfx::setViewFrameBuffer(0, BGFX_INVALID_HANDLE);
    
    return true;
}

void RENDERER::Render()
{
    bgfx::touch(0);

    bgfx::frame();
    FrameCounter++;
}

void RENDERER::Shutdown()
{
    bgfx::shutdown();
}

unsigned int RENDERER::GetFrameCounter()
{
    return FrameCounter;
}

void RENDERER::SetViewClearColor(uint8_t r, uint8_t g, uint8_t b)
{
    uint32_t rgba = (static_cast<uint32_t>(r) << 24) |
                    (static_cast<uint32_t>(g) << 16) |
                    (static_cast<uint32_t>(b) << 8) |
                    static_cast<uint32_t>(255);

    bgfx::setViewClear(0, BGFX_CLEAR_COLOR | BGFX_CLEAR_DEPTH, rgba, 1.0f, 0);
}
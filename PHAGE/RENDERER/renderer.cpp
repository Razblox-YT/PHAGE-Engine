#include "renderer.hpp"
#include "../LIBRARIES/THIRD-PARTY/BGFX/bgfx/include/bgfx/bgfx.h"
#include "../LOGGER/logger.hpp"
#include "../WINDOW/window.hpp"
#include <SDL3/SDL.h>

unsigned int FrameCounter = 0;

bgfx::ShaderHandle loadShader(const char *FILENAME)
{
    const char* shaderPath = "???";

    switch(bgfx::getRendererType()) {
        case bgfx::RendererType::Noop:
        case bgfx::RendererType::Direct3D9:  shaderPath = "shaders/dx9/";   break;
        case bgfx::RendererType::Direct3D11:
        case bgfx::RendererType::Direct3D12: shaderPath = "shaders/dx11/";  break;
        case bgfx::RendererType::Gnm:        shaderPath = "shaders/pssl/";  break;
        case bgfx::RendererType::Metal:      shaderPath = "shaders/metal/"; break;
        case bgfx::RendererType::OpenGL:     shaderPath = "shaders/glsl/";  break;
        case bgfx::RendererType::OpenGLES:   shaderPath = "shaders/essl/";  break;
        case bgfx::RendererType::Vulkan:     shaderPath = "shaders/spirv/"; break;
    }

    size_t shaderLen = strlen(shaderPath);
    size_t fileLen = strlen(FILENAME);
    char *filePath = (char *)malloc(shaderLen + fileLen);
    memcpy(filePath, shaderPath, shaderLen);
    memcpy(&filePath[shaderLen], FILENAME, fileLen);

    FILE *file = fopen(FILENAME, "rb");
    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    fseek(file, 0, SEEK_SET);

    const bgfx::Memory *mem = bgfx::alloc(fileSize + 1);
    fread(mem->data, 1, fileSize, file);
    mem->data[mem->size - 1] = '\0';
    fclose(file);

    return bgfx::createShader(mem);
}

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
    bgfxInit.type = bgfx::RendererType::Count;
    bgfxInit.platformData.type = bgfx::NativeWindowHandleType::Default;
    bgfxInit.resolution.width = static_cast<uint32_t>(WINDOW::GetWidth());
    bgfxInit.resolution.height = static_cast<uint32_t>(WINDOW::GetHeight());
    bgfxInit.resolution.reset = BGFX_RESET_VSYNC;

    if (!bgfx::init(bgfxInit))
    {
        LOGGER::Fatal("Could not initialize bgfx!");
        return false;
    }

    bgfx::setViewClear(0, BGFX_CLEAR_COLOR | BGFX_CLEAR_DEPTH, 0x303030ff, 1.0f, 0);
    bgfx::setViewRect(0, 0, 0, static_cast<uint16_t>(WINDOW::GetWidth()), static_cast<uint16_t>(WINDOW::GetHeight()));
    
    return true;
}

void RENDERER::Render()
{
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
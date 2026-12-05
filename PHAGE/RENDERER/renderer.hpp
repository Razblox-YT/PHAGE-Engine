#include "../LIBRARIES/THIRD-PARTY/BGFX/bgfx/include/bgfx/bgfx.h"
#include <SDL3/SDL.h>

class RENDERER
{
public:
    static bool Init();
    static void Render();
    static void Shutdown();

    static unsigned int GetFrameCounter();

    static void SetViewClearColor(uint8_t r, uint8_t g, uint8_t b);
};
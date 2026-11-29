#include <SDL3/SDL.h>

class WINDOW
{
public:
    static bool CreateWindow();
    static bool ShouldClose();
    static void DestroyWindow();
    static void Poll();

    static SDL_Window* GetWindowPointer();
    
    static int GetWidth();
    static int GetHeight();
    static float GetWindowFrameRate();
};
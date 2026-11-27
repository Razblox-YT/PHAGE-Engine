#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

class WINDOW
{
public:
    static SDL_Window *WindowPointer;
    static bool CreateWindow();
    static bool ShouldClose();
    static void DestroyWindow();
    static void Poll();
};
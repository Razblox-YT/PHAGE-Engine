#include <SDL3/SDL.h>

class WINDOW
{
public:
    static bool CreateWindow();
    static bool ShouldClose();
    static void DestroyWindow();
    static void Poll();
};
#include "WINDOW/window.hpp"
#include "LOGGER/logger.hpp"

int main()
{
    if (!WINDOW::CreateWindow())
    {
        return 1;
    };

    while (!WINDOW::ShouldClose())
    {
        WINDOW::Poll();
    };

    WINDOW::DestroyWindow();
    return 0;
}
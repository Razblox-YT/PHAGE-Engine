#include "WINDOW/window.hpp"
#include "LOGGER/logger.hpp"

int main()
{
    WINDOW::CreateWindow();

    while (!WINDOW::ShouldClose())
    {
        WINDOW::Poll()
    };

    WINDOW::DestroyWindow();
    return 0;
}
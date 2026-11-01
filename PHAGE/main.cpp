#include "LOGGER/logger.hpp"
#include <Windows.h>
#undef CreateWindow
#include "WINDOW/window.hpp"

int main()
{
    if (!WINDOW::CreateWindow())
    {
        WINDOW::DestroyWindow();
        return -1;
    }

    while (!WINDOW::ShouldClose())
    {
        WINDOW::PollEvents();
    }

    WINDOW::DestroyWindow();
    LOGGER::Info("PHAGE has exited.");
    return 0;
}
#include "LOGGER/logger.hpp"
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
    LOGGER::Info("ALTERED has closed.");
    return 0;
}
#include "LOGGER/logger.hpp"
#include "WINDOW/window.hpp"

int main()
{
    if (!WINDOW::CreateWindow())
    {
        LOGGER::Fatal("ALTERED HAS CRASHED! ERROR CODE: 2 (Create Window FAILED)");
        return 2;
    }

    while (!WINDOW::ShouldClose())
    {
        WINDOW::PollEvents();
    }

    WINDOW::DestroyWindow();
}
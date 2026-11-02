#include "LOGGER/logger.hpp"
#include <Windows.h>
#undef CreateWindow
#include "WINDOW/window.hpp"
#include <iostream>

int main()
{
    if (!WINDOW::CreateWindow())
    {
        WINDOW::MessageWindow("The window failed to initialize correctly! \n\nError code: 1", "Fatal Error!", WINDOW::MessageWindowButtons::OK, false, WINDOW::MessageWindowIcons::ERROR, WINDOW::MessageWindowSelectedButton::BUTTON1, WINDOW::MessageWindowBehaviour::LOCKCALLEDAPP_ONTOP);
        WINDOW::DestroyWindow();
        return 1;
    }

    while (!WINDOW::ShouldClose())
    {
        WINDOW::PollEvents();
    }

    WINDOW::DestroyWindow();
    LOGGER::Info("PHAGE has exited.");
    return 0;
}
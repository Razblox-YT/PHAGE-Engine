#include "window.hpp"
#include <SDL3/SDL.h>
#include "../LOGGER/logger.hpp"

SDL_Window *WindowPointer;
static bool WindowShouldClose = false;

bool WINDOW::CreateWindow()
{
    SDL_Init(SDL_INIT_VIDEO);

    WindowPointer = SDL_CreateWindow(
        "PHAGE Engine Editor",
        640,
        480,
        SDL_WINDOW_MAXIMIZED
    );

    if (WindowPointer == NULL)
    {
        LOGGER::Fatal("Could not create window!");
        return false;
    };

    return true;
}

bool WINDOW::ShouldClose()
{
    return WindowShouldClose;
}

void WINDOW::DestroyWindow()
{
    SDL_DestroyWindow(WindowPointer);
    SDL_Quit();
}

void WINDOW::Poll()
{
    SDL_Event Event;

    while(SDL_PollEvent(&Event))
    {
        switch (Event.type)
        {
            case SDL_EVENT_QUIT:
                WindowShouldClose = true;
                break;
            
            case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
                WindowShouldClose = true;
                break;
        }
    }
    //Render
}
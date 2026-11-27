#include "window.hpp"
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <logger.hpp>

bool CreateWindow()
{
    SDL_Init(SDL_INIT_VIDEO);

    WINDOW::WindowPointer = SDL_CreateWindow(
        "PHAGE Engine Editor",
        640,
        480,
    );

    if (WINDOW::WindowPointer == NULL)
    {
        LOGGER::Fatal("Could not create window!")
    };
}

bool ShouldClose()
{
    return false;
}

void DestroyWindow()
{
    SDL_DestroyWindow(WINDOW::WindowPointer);
    SDL_Quit();
}

void Poll()
{
    LOGGER::Info("Polling...");
}
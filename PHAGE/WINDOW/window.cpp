#include "window.hpp"
#include <SDL3/SDL.h>
#include "../LOGGER/logger.hpp"
#include "../RENDERER/renderer.hpp"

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
        LOGGER::Fatal("Could not create a SDL3 window!");
        return false;
    };

    if (!RENDERER::Init())
    {
        LOGGER::Fatal("Could not initialize the renderer!");
        return false;
    }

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
    RENDERER::Render();
}

SDL_Window* WINDOW::GetWindowPointer()
{
    return WindowPointer;
}

int WINDOW::GetWidth()
{
    int Width, Height;
    SDL_GetWindowSize(WindowPointer, &Width, &Height);
    return Width;
};

int WINDOW::GetHeight()
{
    int Width, Height;
    SDL_GetWindowSize(WindowPointer, &Width, &Height);
    return Height;
};
    
float WINDOW::GetWindowFrameRate()
{
    // SDL3's way of calculating frame rate (I'd switch to using BGFX's frame rate calculation, but I don't know how to do that yet lmao)
    static Uint64 last_counter = SDL_GetPerformanceCounter();
    Uint64 current_counter = SDL_GetPerformanceCounter();

    float delta_seconds = static_cast<float>(current_counter - last_counter) / 
                          static_cast<float>(SDL_GetPerformanceFrequency());
    last_counter = current_counter;

    return (delta_seconds > 0.0f) ? (1.0f / delta_seconds) : 0.0f;
}

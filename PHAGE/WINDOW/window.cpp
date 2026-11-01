#define INPUT Win32INPUT 
#include <windows.h>

#undef INPUT
#undef CreateWindow
#ifdef ERROR
#undef ERROR
#endif

#include "window.hpp"
#include "../LOGGER/logger.hpp"
#include "../RENDERER/renderer.hpp"
#include "../INPUT/input.hpp"

#define GLFW_EXPOSE_NATIVE_WIN32
#include <GLFW/glfw3.h>
#include <GLFW/glfw3native.h>

GLFWwindow* window = NULL;

bool WINDOW::CreateWindow()
{
    int INTERNAL_WIDTH = 640;
    int INTERNAL_HEIGHT = 480;

    LOGGER::Info("GLFW Initializing");

    if (!glfwInit())
    {
        LOGGER::Fatal("GLFW Initialize FAILED!");
        return false;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    LOGGER::Info("GLFW Initialize SUCCESS!");

    glfwWindowHintString(
        GLFW_WAYLAND_APP_ID,
        "PHAGE Engine Editor ALPHA v0.1.0"
    );

    window = glfwCreateWindow(INTERNAL_WIDTH, INTERNAL_HEIGHT, "PHAGE Engine Editor ALPHA v0.1.0", NULL, NULL);

    if (window == NULL)
    {
        LOGGER::Fatal("Window creation FAILED!");
        return false;
    }

    LOGGER::Info("Window creation SUCCESS!");

    glfwSetWindowSizeLimits(
        window,
        INTERNAL_WIDTH,
        INTERNAL_HEIGHT,
        GLFW_DONT_CARE,
        GLFW_DONT_CARE
    );

    glfwMakeContextCurrent(window);

    if (!RENDERER::InitGL())
    {
        LOGGER::Fatal("OpenGL Initialize FAILED!");
        return false;
    }

    INPUT::Init(window);
    LOGGER::Info("Setting up input...");

    return true;
}

bool WINDOW::ShouldClose()
{
    return glfwWindowShouldClose(window);
}

void WINDOW::PollEvents()
{
    INPUT::UpdatePrePoll();
    glfwPollEvents();
    INPUT::UpdatePostPoll();
    RENDERER::Render();
    glfwSwapBuffers(window);
}

void WINDOW::DestroyWindow()
{
    if (window != NULL)
    {
        glfwDestroyWindow(window);
        LOGGER::Info("Destroying Window!");
        RENDERER::DestroyRenderer();
        LOGGER::Info("Destroying Renderer!");
    }
    glfwTerminate();
}

int WINDOW::MessageWindow(const char* text, const char* title, MessageWindowButtons Buttons, bool HelpButton, MessageWindowIcons Icon, MessageWindowSelectedButton DefaultButton, MessageWindowBehaviour Behaviour)
{
    HWND nativeWindow = NULL;
    if (window != NULL)
    {
        nativeWindow = glfwGetWin32Window(window);
    }

    unsigned int win32flags = static_cast<unsigned int>(Buttons) | (HelpButton ? 0x00004000L : 0) | static_cast<unsigned int>(Icon) | static_cast<unsigned int>(DefaultButton) | static_cast<unsigned int>(Behaviour);

    return ::MessageBoxA(nativeWindow, text, title, win32flags);
}
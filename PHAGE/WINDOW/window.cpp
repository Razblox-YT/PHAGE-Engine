#include "window.hpp"
#include "../LOGGER/logger.hpp"
#include "../RENDERER/renderer.hpp"
#include <GLFW/glfw3.h>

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

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 2);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    LOGGER::Info("GLFW Initialize SUCCESS!");

    glfwWindowHintString(
        GLFW_WAYLAND_APP_ID,
        "ALTERED"
    );

    window = glfwCreateWindow(640, 480, "ALTERED", NULL, NULL);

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

    if (!RENDERER::Init())
    {
        return false;
    }
 
    return true;
}

bool WINDOW::ShouldClose()
{
    return glfwWindowShouldClose(window);
}

void WINDOW::PollEvents()
{
    glfwPollEvents();
    RENDERER::Render();
    glfwSwapBuffers(window);
}

void WINDOW::DestroyWindow(bool IsFatal)
{
    if (window != NULL)
    {
        glfwDestroyWindow(window);
    }
    glfwTerminate();
    if (!IsFatal)
    {
        LOGGER::Info("Game successfully shut down!");
    }
}
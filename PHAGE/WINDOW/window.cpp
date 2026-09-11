#include "window.hpp"
#include "../LOGGER/logger.hpp"
#include <GLFW/glfw3.h>
#include <vulkan/vulkan.h>

GLFWwindow* window = NULL;
VkInstance m_instance = NULL;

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

    return true;
}

bool WINDOW::ShouldClose()
{
    return glfwWindowShouldClose(window);
}

void WINDOW::PollEvents()
{
    glfwSwapBuffers(window);
    glfwPollEvents();
}

void WINDOW::DestroyWindow()
{
    if (window != NULL)
    {
        glfwDestroyWindow(window);
    }
    glfwTerminate();
    LOGGER::Info("Game successfully shut down!");
}
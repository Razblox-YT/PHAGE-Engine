#include "input.hpp"
#include "../LOGGER/logger.hpp"
#include <GLFW/glfw3.h>

GLFWwindow* INPUT::WindowRef = nullptr;

void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods)
{
    return;
}

void mouse_button_callback(GLFWwindow* window, int button, int action, int mods)
{
    return;
}

void INPUT::Init(GLFWwindow* window)
{
    glfwSetKeyCallback(window, key_callback);
    glfwSetMouseButtonCallback(window, mouse_button_callback);
    INPUT::WindowRef = window;
}
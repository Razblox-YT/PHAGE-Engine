#include "input.hpp"
#include "../LOGGER/logger.hpp"
#include <GLFW/glfw3.h>

void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods)
{
    LOGGER::Info("Input");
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
}
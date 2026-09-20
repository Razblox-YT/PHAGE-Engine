#include "input.hpp"
#include "../LOGGER/logger.hpp"
#include <string>
#include <GLFW/glfw3.h>

GLFWwindow* INPUT::WindowRef = nullptr;

bool INPUT::KeyboardState[GLFW_KEY_LAST + 1] = {};
bool INPUT::PreviousKeyboardState[GLFW_KEY_LAST + 1] = {};

bool INPUT::MouseState[GLFW_MOUSE_BUTTON_LAST + 1] = {};
bool INPUT::PreviousMouseState[GLFW_MOUSE_BUTTON_LAST + 1] = {};

bool INPUT::GamepadButtonState[GLFW_GAMEPAD_BUTTON_LAST + 1] = {};
bool INPUT::PreviousGamepadButtonState[GLFW_GAMEPAD_BUTTON_LAST + 1] = {};

float INPUT::GamepadAxisState[GLFW_GAMEPAD_AXIS_LAST + 1] = {};

float INPUT::MouseX = 0.0f;
float INPUT::MouseY = 0.0f;
float INPUT::MouseScrollY = 0.0f;
double INPUT::LastMouseX = 0.0;
double INPUT::LastMouseY = 0.0;

INPUT::ControllerGlyph INPUT::CurrentControllerGlyph = INPUT::ControllerGlyph::Auto;
INPUT::ControllerType INPUT::CurrentControllerType = INPUT::ControllerType::Generic;

INPUT::ControllerType INPUT::DetectControllerType(int controller)
{
    const char* JoystickName = glfwGetJoystickName(controller);
    const char* GamepadName = glfwGetGamepadName(controller);

    std::string Name;

    if (GamepadName)
        Name = GamepadName;
    else if (JoystickName)
        Name = JoystickName;
    else
        return ControllerType::Generic;

    if (Name.find("Xbox") != std::string::npos)
        return ControllerType::Xbox;

    if (Name.find("DualSense") != std::string::npos ||
        Name.find("DualShock") != std::string::npos ||
        Name.find("PlayStation") != std::string::npos)
        return ControllerType::PlayStation;

    if (Name.find("Nintendo") != std::string::npos ||
        Name.find("Switch") != std::string::npos ||
        Name.find("Joy-Con") != std::string::npos)
        return ControllerType::Nintendo;

    if (Name.find("Steam") != std::string::npos)
        return ControllerType::Steam;

    return ControllerType::Generic;
}

void INPUT::UpdatePrePoll()
{
    for (int i = 0; i <= GLFW_KEY_LAST; i++)
        PreviousKeyboardState[i] = KeyboardState[i];

    for (int i = 0; i <= GLFW_MOUSE_BUTTON_LAST; i++)
        PreviousMouseState[i] = MouseState[i];

    for (int i = 0; i <= GLFW_GAMEPAD_BUTTON_LAST; i++)
        PreviousGamepadButtonState[i] = GamepadButtonState[i];

    MouseX = 0.0f;
    MouseY = 0.0f;
    MouseScrollY = 0.0f;
}

void INPUT::UpdatePostPoll()
{
    GLFWgamepadstate State;
    int Controller = -1;

    for (int i = GLFW_JOYSTICK_1; i <= GLFW_JOYSTICK_LAST; i++)
    {
        if (glfwJoystickIsGamepad(i))
        {
            Controller = i;
            break;
        }
    }

    if (Controller != -1 && glfwGetGamepadState(Controller, &State))
    {
        CurrentControllerType = DetectControllerType(Controller);

        for (int i = 0; i <= GLFW_GAMEPAD_BUTTON_LAST; i++)
            GamepadButtonState[i] = State.buttons[i] == GLFW_PRESS;

        for (int i = 0; i <= GLFW_GAMEPAD_AXIS_LAST; i++)
            GamepadAxisState[i] = State.axes[i];
    }
    else
    {
        CurrentControllerType = ControllerType::Generic;

        for (int i = 0; i <= GLFW_GAMEPAD_BUTTON_LAST; i++)
            GamepadButtonState[i] = false;

        for (int i = 0; i <= GLFW_GAMEPAD_AXIS_LAST; i++)
            GamepadAxisState[i] = 0.0f;
    }
}

bool INPUT::IsKeyboardKeyJustPressed(KeyboardKey key)
{
    int Index = static_cast<int>(key);

    return KeyboardState[Index] && !PreviousKeyboardState[Index];
}

bool INPUT::IsKeyboardKeyHeld(KeyboardKey key)
{
    int Index = static_cast<int>(key);

    return KeyboardState[Index];
}

bool INPUT::IsMouseKeyJustPressed(MouseKey key)
{
    int Index = static_cast<int>(key);

    return MouseState[Index] && !PreviousMouseState[Index];
}

bool INPUT::IsMouseKeyHeld(MouseKey key)
{
    int Index = static_cast<int>(key);

    return MouseState[Index];
}

bool INPUT::IsGamepadKeyJustPressed(GamepadKey key)
{
    int Index = static_cast<int>(key);

    return GamepadButtonState[Index] &&
           !PreviousGamepadButtonState[Index];
}

bool INPUT::IsGamepadKeyHeld(GamepadKey key)
{
    int Index = static_cast<int>(key);

    return GamepadButtonState[Index];
}

float INPUT::GetGamepadAxis(GamepadAxis axis)
{
    int Index = static_cast<int>(axis);

    return GamepadAxisState[Index];
}

float INPUT::GetMouseAxis(MouseAxis axis)
{
    switch (axis)
    {
        case MouseAxis::X:
            return MouseX;

        case MouseAxis::Y:
            return MouseY;

        case MouseAxis::ScrollY:
            return MouseScrollY;
    }

    return 0.0f;
}

void INPUT::KeyCallback(GLFWwindow* window, int key, int scancode, int action, int mods)
{
    if (key < 0 || key > GLFW_KEY_LAST)
        return;

    if (action == GLFW_PRESS)
        KeyboardState[key] = true;

    else if (action == GLFW_RELEASE)
        KeyboardState[key] = false;
}

void INPUT::MouseButtonCallback(GLFWwindow* window, int button, int action, int mods)
{
    if (button < 0 || button > GLFW_MOUSE_BUTTON_LAST)
        return;

    if (action == GLFW_PRESS)
        MouseState[button] = true;

    else if (action == GLFW_RELEASE)
        MouseState[button] = false;
}

void INPUT::CursorPositionCallback(GLFWwindow* window, double x, double y)
{
    MouseX += static_cast<float>(x - LastMouseX);
    MouseY += static_cast<float>(y - LastMouseY);

    LastMouseX = x;
    LastMouseY = y;
}

void INPUT::ScrollCallback(GLFWwindow* window, double xOffset, double yOffset)
{
    MouseScrollY += static_cast<float>(yOffset);
}

void INPUT::Init(GLFWwindow* window)
{
    glfwSetKeyCallback(window, INPUT::KeyCallback);
    glfwSetMouseButtonCallback(window, INPUT::MouseButtonCallback);
    glfwSetScrollCallback(window, INPUT::ScrollCallback);
    glfwSetCursorPosCallback(window, INPUT::CursorPositionCallback);
    INPUT::WindowRef = window;
    glfwGetCursorPos(window, &LastMouseX, &LastMouseY);
}
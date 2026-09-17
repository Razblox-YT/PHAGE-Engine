#pragma once
#include <GLFW/glfw3.h>

class INPUT
{
public:
    enum class KeyboardKey
    {
        A,
        B,
        C,
        D,
        E,
        F,
        G,
        H,
        I,
        J,
        K,
        L,
        M,
        N,
        O,
        P,
        Q,
        R,
        S,
        T,
        U,
        V,
        W,
        X,
        Y,
        Z,

        Num0,
        Num1,
        Num2,
        Num3,
        Num4,
        Num5,
        Num6,
        Num7,
        Num8,
        Num9,
        NumDel,
        NumEnter,
        NumPlus,
        NumMinus,
        NumStar,
        NumForwardSlash,

        Escape,
        Enter,
        Tab,
        Backspace,
        Space,
        ForwardSlash,
        Backslash,
        Grave,

        LeftShift,
        RightShift,
        LeftControl,
        RightControl,
        LeftAlt,
        RightAlt,
        CapsLock,

        LeftArrow,
        RightArrow,
        UpArrow,
        DownArrow,

        Insert,
        Delete,
        Home,
        End,
        PageUp,
        PageDown,

        F1,
        F2,
        F3,
        F4,
        F5,
        F6,
        F7,
        F8,
        F9,
        F10,
        F11,
        F12,
        F13,
        F14,
        F15,
        F16,
        F17,
        F18,
        F19,
        F20,
        F21,
        F22,
        F23,
        F24,
        F25
    };

    enum class MouseKey
    {
        Left,
        Right,
        Middle,

        Button4,
        Button5,
        Button6,
        Button7,
        Button8
    };

    enum class GamepadKey
    {
        ButtonDown,
        ButtonRight,
        ButtonLeft,
        ButtonUp,

        L1,
        R1,

        Back,
        Start,

        L3,
        R3,

        DPadUp,
        DPadDown,
        DPadLeft,
        DPadRight
    };

    enum class MouseMove
    {
        X,
        Y
    };

    enum class GamepadMove
    {
        L3X,
        L3Y,
        R3X,
        R3Y
    };

    static void Init(GLFWwindow* window);

    static bool IsKeyboardKeyJustPressed(KeyboardKey);
    static bool IsKeyboardKeyHeld(KeyboardKey);

    static bool IsMouseKeyJustPressed(MouseKey);
    static bool IsMouseKeyHeld(MouseKey);

    static bool IsGamepadKeyJustPressed(GamepadKey);
    static bool IsGamepadKeyHeld(GamepadKey);

    static float GetMouseMove(MouseMove);
    static float GetGamepadMove(GamepadMove);
};
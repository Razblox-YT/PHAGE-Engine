#pragma once
#include <GLFW/glfw3.h>

class INPUT
{
private:
    static GLFWwindow* WindowRef;
    static bool KeyboardState[GLFW_KEY_LAST + 1];
    static bool PreviousKeyboardState[GLFW_KEY_LAST + 1];

    static bool MouseState[GLFW_MOUSE_BUTTON_LAST + 1];
    static bool PreviousMouseState[GLFW_MOUSE_BUTTON_LAST + 1];

    static bool GamepadButtonState[GLFW_GAMEPAD_BUTTON_LAST + 1];
    static bool PreviousGamepadButtonState[GLFW_GAMEPAD_BUTTON_LAST + 1];

    static float GamepadAxisState[GLFW_GAMEPAD_AXIS_LAST + 1];

    static float MouseX;
    static float MouseY;
    static float MouseScrollY;

    static double LastMouseX;
    static double LastMouseY;

    static void KeyCallback(GLFWwindow* window, int key, int scancode, int action, int mods);
    static void MouseButtonCallback(GLFWwindow* window, int button, int action, int mods);
    static void CursorPositionCallback(GLFWwindow* window, double x, double y);
    static void ScrollCallback(GLFWwindow* window, double xOffset, double yOffset);
public:
    enum class KeyboardKey
    {
        A = GLFW_KEY_A,
        B = GLFW_KEY_B,
        C = GLFW_KEY_C,
        D = GLFW_KEY_D,
        E = GLFW_KEY_E,
        F = GLFW_KEY_F,
        G = GLFW_KEY_G,
        H = GLFW_KEY_H,
        I = GLFW_KEY_I,
        J = GLFW_KEY_J,
        K = GLFW_KEY_K,
        L = GLFW_KEY_L,
        M = GLFW_KEY_M,
        N = GLFW_KEY_N,
        O = GLFW_KEY_O,
        P = GLFW_KEY_P,
        Q = GLFW_KEY_Q,
        R = GLFW_KEY_R,
        S = GLFW_KEY_S,
        T = GLFW_KEY_T,
        U = GLFW_KEY_U,
        V = GLFW_KEY_V,
        W = GLFW_KEY_W,
        X = GLFW_KEY_X,
        Y = GLFW_KEY_Y,
        Z = GLFW_KEY_Z,

        Zero = GLFW_KEY_0,
        One = GLFW_KEY_1,
        Two = GLFW_KEY_2,
        Three = GLFW_KEY_3,
        Four = GLFW_KEY_4,
        Five = GLFW_KEY_5,
        Six = GLFW_KEY_6,
        Seven = GLFW_KEY_7,
        Eight = GLFW_KEY_8,
        Nine = GLFW_KEY_9,

        Minus = GLFW_KEY_MINUS,
        Equal = GLFW_KEY_EQUAL,
        LeftBracket = GLFW_KEY_LEFT_BRACKET,
        RightBracket = GLFW_KEY_RIGHT_BRACKET,
        Semicolon = GLFW_KEY_SEMICOLON,
        Apostrophe = GLFW_KEY_APOSTROPHE,
        Comma = GLFW_KEY_COMMA,
        Period = GLFW_KEY_PERIOD,

        Num0 = GLFW_KEY_KP_0,
        Num1 = GLFW_KEY_KP_1,
        Num2 = GLFW_KEY_KP_2,
        Num3 = GLFW_KEY_KP_3,
        Num4 = GLFW_KEY_KP_4,
        Num5 = GLFW_KEY_KP_5,
        Num6 = GLFW_KEY_KP_6,
        Num7 = GLFW_KEY_KP_7,
        Num8 = GLFW_KEY_KP_8,
        Num9 = GLFW_KEY_KP_9,
        NumDel = GLFW_KEY_KP_DECIMAL,
        NumEnter = GLFW_KEY_KP_ENTER,
        NumPlus = GLFW_KEY_KP_ADD,
        NumMinus = GLFW_KEY_KP_SUBTRACT,
        NumStar = GLFW_KEY_KP_MULTIPLY,
        NumForwardSlash = GLFW_KEY_KP_DIVIDE,

        Escape = GLFW_KEY_ESCAPE,
        Enter = GLFW_KEY_ENTER,
        Tab = GLFW_KEY_TAB,
        Backspace = GLFW_KEY_BACKSPACE,
        Space = GLFW_KEY_SPACE,

        ForwardSlash = GLFW_KEY_SLASH,
        Backslash = GLFW_KEY_BACKSLASH,
        Grave = GLFW_KEY_GRAVE_ACCENT,

        LeftShift = GLFW_KEY_LEFT_SHIFT,
        RightShift = GLFW_KEY_RIGHT_SHIFT,
        LeftControl = GLFW_KEY_LEFT_CONTROL,
        RightControl = GLFW_KEY_RIGHT_CONTROL,
        LeftAlt = GLFW_KEY_LEFT_ALT,
        RightAlt = GLFW_KEY_RIGHT_ALT,
        CapsLock = GLFW_KEY_CAPS_LOCK,

        LeftArrow = GLFW_KEY_LEFT,
        RightArrow = GLFW_KEY_RIGHT,
        UpArrow = GLFW_KEY_UP,
        DownArrow = GLFW_KEY_DOWN,

        Insert = GLFW_KEY_INSERT,
        Delete = GLFW_KEY_DELETE,
        Home = GLFW_KEY_HOME,
        End = GLFW_KEY_END,
        PageUp = GLFW_KEY_PAGE_UP,
        PageDown = GLFW_KEY_PAGE_DOWN,

        F1 = GLFW_KEY_F1,
        F2 = GLFW_KEY_F2,
        F3 = GLFW_KEY_F3,
        F4 = GLFW_KEY_F4,
        F5 = GLFW_KEY_F5,
        F6 = GLFW_KEY_F6,
        F7 = GLFW_KEY_F7,
        F8 = GLFW_KEY_F8,
        F9 = GLFW_KEY_F9,
        F10 = GLFW_KEY_F10,
        F11 = GLFW_KEY_F11,
        F12 = GLFW_KEY_F12,
        F13 = GLFW_KEY_F13,
        F14 = GLFW_KEY_F14,
        F15 = GLFW_KEY_F15,
        F16 = GLFW_KEY_F16,
        F17 = GLFW_KEY_F17,
        F18 = GLFW_KEY_F18,
        F19 = GLFW_KEY_F19,
        F20 = GLFW_KEY_F20,
        F21 = GLFW_KEY_F21,
        F22 = GLFW_KEY_F22,
        F23 = GLFW_KEY_F23,
        F24 = GLFW_KEY_F24,
        F25 = GLFW_KEY_F25
    };

    enum class MouseKey
    {
        Left = GLFW_MOUSE_BUTTON_LEFT,
        Right = GLFW_MOUSE_BUTTON_RIGHT,
        Middle = GLFW_MOUSE_BUTTON_MIDDLE,

        Button4 = GLFW_MOUSE_BUTTON_4,
        Button5 = GLFW_MOUSE_BUTTON_5,
        Button6 = GLFW_MOUSE_BUTTON_6,
        Button7 = GLFW_MOUSE_BUTTON_7,
        Button8 = GLFW_MOUSE_BUTTON_8
    };

    enum class GamepadKey
    {
        ButtonDown = GLFW_GAMEPAD_BUTTON_A,
        ButtonRight = GLFW_GAMEPAD_BUTTON_B,
        ButtonLeft = GLFW_GAMEPAD_BUTTON_X,
        ButtonUp = GLFW_GAMEPAD_BUTTON_Y,

        L1 = GLFW_GAMEPAD_BUTTON_LEFT_BUMPER,
        R1 = GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER,

        Back = GLFW_GAMEPAD_BUTTON_BACK,
        Start = GLFW_GAMEPAD_BUTTON_START,
        Guide = GLFW_GAMEPAD_BUTTON_GUIDE,

        L3 = GLFW_GAMEPAD_BUTTON_LEFT_THUMB,
        R3 = GLFW_GAMEPAD_BUTTON_RIGHT_THUMB,

        DPadUp = GLFW_GAMEPAD_BUTTON_DPAD_UP,
        DPadDown = GLFW_GAMEPAD_BUTTON_DPAD_DOWN,
        DPadLeft = GLFW_GAMEPAD_BUTTON_DPAD_LEFT,
        DPadRight = GLFW_GAMEPAD_BUTTON_DPAD_RIGHT
    };

    enum class MouseAxis
    {
        X,
        Y,
        ScrollY
    };

    enum class GamepadAxis
    {
        L2 = GLFW_GAMEPAD_AXIS_LEFT_TRIGGER,
        L3X = GLFW_GAMEPAD_AXIS_LEFT_X,
        L3Y = GLFW_GAMEPAD_AXIS_LEFT_Y,

        R2 = GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER,
        R3X = GLFW_GAMEPAD_AXIS_RIGHT_X,
        R3Y = GLFW_GAMEPAD_AXIS_RIGHT_Y
    };

    enum class ControllerType
    {
        Xbox,
        PlayStation,
        Nintendo,
        Steam,
        Generic
    };

    static ControllerType DetectControllerType(int controller);

    static ControllerType CurrentControllerType;

    enum class ControllerGlyph
    {
        Auto,
        Xbox,
        PlayStation,
        Nintendo,
        Steam
    };

    static ControllerGlyph CurrentControllerGlyph;

    static void Init(GLFWwindow* window);
    static void UpdatePrePoll();
    static void UpdatePostPoll();

    static bool IsKeyboardKeyJustPressed(KeyboardKey);
    static bool IsKeyboardKeyHeld(KeyboardKey);

    static bool IsMouseKeyJustPressed(MouseKey);
    static bool IsMouseKeyHeld(MouseKey);
    static float GetMouseAxis(MouseAxis);

    static bool IsGamepadKeyJustPressed(GamepadKey);
    static bool IsGamepadKeyHeld(GamepadKey);
    static float GetGamepadAxis(GamepadAxis);
};
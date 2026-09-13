#pragma once

class WINDOW
{
public:
    static bool CreateWindow();
    static bool ShouldClose();
    static void PollEvents();
    static void DestroyWindow(bool IsFatal);
};
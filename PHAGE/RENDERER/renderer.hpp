#pragma once

class RENDERER
{
public:
    int RawOpenGLVersion;
    int OpenGLVersionMajor;
    int OpenGLVersionMinor;
    static bool Init();
    static void BeginFrame();
    static void EndFrame();
    static void Clear();
    static void SetClearColor(float r, float g, float b);
    static void Render();
};
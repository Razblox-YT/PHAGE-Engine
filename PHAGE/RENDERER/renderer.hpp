#pragma once

class RENDERER
{
public:
    int RawOpenGLVersion;
    int OpenGLVersionMajor;
    int OpenGLVersionMinor;
    static bool InitGL();
    static void BeginFrame();
    static void Clear();
    static void SetClearColor(float r, float g, float b);
    static void Render();
    static void DestroyRenderer();
};
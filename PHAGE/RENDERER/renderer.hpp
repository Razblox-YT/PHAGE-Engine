#pragma once

class RENDERER
{
public:
    int RawOpenGLVersion;
    int OpenGLVersionMajor;
    int OpenGLVersionMinor;
    static unsigned int VBO;
    static unsigned int VAO;
    static bool InitGL();
    static bool InitVBO();
    static bool InitVAO();
    static void BeginFrame();
    static void Clear();
    static void SetClearColor(float r, float g, float b);
    static void Render();
    static void DestroyRenderer();
};
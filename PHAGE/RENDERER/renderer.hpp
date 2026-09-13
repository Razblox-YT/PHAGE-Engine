#pragma once

class RENDERER
{
public:
    int RawOpenGLVersion;
    int OpenGLVersionMajor;
    int OpenGLVersionMinor;
    static bool Init();
    static void Render();
};
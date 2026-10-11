#pragma once

#include "VBO/vbo.hpp"
#include "VAO/vao.hpp"
#include "../OBJECTS/CAMERA/camera.hpp"

class RENDERER
{
public:
    int RawOpenGLVersion;
    int OpenGLVersionMajor;
    int OpenGLVersionMinor;

    static CAMERA* CurrentCamera;
    
    static bool InitGL();
    static void BeginFrame();
    static void Clear();
    static void SetClearColor(float r, float g, float b);
    static void Render();
    static void DestroyRenderer();
private:
    static VBO TriangleVBO;
    static VAO TriangleVAO;
};
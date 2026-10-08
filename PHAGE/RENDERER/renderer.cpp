#include "renderer.hpp"
#include "../LOGGER/logger.hpp"
#include "../SHADER/shader.hpp"
#include "VBO/vbo.hpp"
#include "VAO/vao.hpp"
#include <sstream>
#include <string>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

CAMERA* RENDERER::CurrentCamera = nullptr;

bool RENDERER::InitGL()
{
    int RawOpenGLVersion = gladLoadGL(glfwGetProcAddress);
    if (RawOpenGLVersion == 0)
    {
        return false;
    }
    int OpenGLVersionMajor = RawOpenGLVersion / 10000;
    int OpenGLVersionMinor = (RawOpenGLVersion % 100);

    LOGGER::Info("OpenGL " + std::to_string(OpenGLVersionMajor) + "." + std::to_string(OpenGLVersionMinor) + " Initialize SUCCESS!");
    
    glEnable(GL_DEPTH_TEST);

    return true;
}

void RENDERER::SetClearColor(float r, float g, float b)
{
    glClearColor(r, g, b, 1.0f);
}

void RENDERER::Clear()
{
    glClear(GL_COLOR_BUFFER_BIT);
}

void RENDERER::BeginFrame()
{
    RENDERER::Clear();
}

void RENDERER::Render()
{
    RENDERER::BeginFrame();
}

void RENDERER::DestroyRenderer()
{
    return;
}
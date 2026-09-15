#include "renderer.hpp"
#include "../LOGGER/logger.hpp"
#include "../SHADER/shader.hpp"
#include <sstream>
#include <string>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

SHADER MainShader;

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

    if (!MainShader.Create())
    {
        return false;
    }

    if (!MainShader.Link())
    {
        return false;
    }

    return true;
}

bool RENDERER::InitVBO()
{
    LOGGER::Info("VBO Initialize SUCCESS!");
    return true;
}

bool RENDERER::InitVAO()
{
    LOGGER::Info("VAO Initialize SUCCESS!");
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
    MainShader.Bind();
}

void RENDERER::DestroyRenderer()
{
    MainShader.Unbind();
    MainShader.Destroy();
}
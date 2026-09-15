#include "renderer.hpp"
#include "../LOGGER/logger.hpp"
#include "../SHADER/shader.hpp"
#include <sstream>
#include <string>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

SHADER MainShader;

float vertices[] =
{
    -0.5f, -0.5f, 0.0f,
     0.5f, -0.5f, 0.0f,
     0.0f,  0.5f, 0.0f
};

unsigned int RENDERER::VBO = 0;
unsigned int RENDERER::VAO = 0;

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
    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

    LOGGER::Info("VBO Initialize SUCCESS!");
    return true;
}

bool RENDERER::InitVAO()
{
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glBindBuffer(GL_ARRAY_BUFFER, VBO);

    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);

    glEnableVertexAttribArray(0);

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
    glBindVertexArray(VAO);
    glDrawArrays(GL_TRIANGLES, 0, 3);
}

void RENDERER::DestroyRenderer()
{
    MainShader.Unbind();
    MainShader.Destroy();
}
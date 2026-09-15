#include "shader.hpp"
#include "../LOGGER/logger.hpp"
#include <sstream>
#include <string>
#include <glad/gl.h>

const char* VertexSource =
    "#version 460 core\n"
    "layout (location = 0) in vec3 aPos;\n"
    "void main()\n"
    "{\n"
    "    gl_Position = vec4(aPos, 1.0);\n"
    "}\n";

const char* FragmentSource =
    "#version 460 core\n"
    "out vec4 FragColor;\n"
    "void main()\n"
    "{\n"
    "    FragColor = vec4(1.0, 0.0, 0.0, 1.0);\n"
    "}\n";

bool SHADER::Create()
{
    //Vertex
    VertexShaderID = glCreateShader(GL_VERTEX_SHADER);
    LOGGER::Info("Vertex Shader CREATED! ID: " + std::to_string(VertexShaderID));

    glShaderSource(VertexShaderID, 1, &VertexSource, nullptr);
    glCompileShader(VertexShaderID);
    LOGGER::Info("Compiling Vertex Shader...");

    int VertexShaderCompilationSuccess;
    char VertexShaderCompilationLog[512];
    glGetShaderiv(VertexShaderID, GL_COMPILE_STATUS, &VertexShaderCompilationSuccess);

    if (!VertexShaderCompilationSuccess)
    {
        glGetShaderInfoLog(VertexShaderID, 512, NULL, VertexShaderCompilationLog);
        LOGGER::Fatal("Vertex Shader compilation FAILED!\nREASON: " + std::string(VertexShaderCompilationLog));
        return false;
    }

    LOGGER::Info("Vertex Shader compilation SUCCESS!");

    //Fragment
    FragmentShaderID = glCreateShader(GL_FRAGMENT_SHADER);
    LOGGER::Info("Fragment Shader CREATED! ID: " + std::to_string(FragmentShaderID));

    glShaderSource(FragmentShaderID, 1, &FragmentSource, NULL);
    glCompileShader(FragmentShaderID);
    LOGGER::Info("Compiling Fragment Shader...");

    int FragmentShaderCompilationSuccess;
    char FragmentShaderCompilationLog[512];
    glGetShaderiv(FragmentShaderID, GL_COMPILE_STATUS, &FragmentShaderCompilationSuccess);

    if (!FragmentShaderCompilationSuccess)
    {
        glGetShaderInfoLog(FragmentShaderID, 512, NULL, FragmentShaderCompilationLog);
        LOGGER::Fatal("Fragment Shader compilation FAILED!\nREASON: " + std::string(FragmentShaderCompilationLog));
        return false;
    }

    LOGGER::Info("Fragment Shader compilation SUCCESS!");

    return true;
}

bool SHADER::Link()
{
    ProgramID = glCreateProgram();
    LOGGER::Info("Program CREATED! ID: " + std::to_string(ProgramID));

    glAttachShader(ProgramID, VertexShaderID);
    LOGGER::Info("Attaching Vertex Shader...");

    glAttachShader(ProgramID, FragmentShaderID);
    LOGGER::Info("Attaching Fragment Shader...");

    glLinkProgram(ProgramID);
    LOGGER::Info("Linking Program...");

    int ProgramLinkingSuccess;
    char ProgramLinkLog[512];
    glGetProgramiv(ProgramID, GL_LINK_STATUS, &ProgramLinkingSuccess);

    if (!ProgramLinkingSuccess)
    {
        glGetProgramInfoLog(ProgramID, 512, NULL, ProgramLinkLog);
        LOGGER::Fatal("Program linking FAILED!\nREASON: " + std::string(ProgramLinkLog));
        return false;
    }

    LOGGER::Info("Program linking SUCCESS!");

    return true;
}

bool SHADER::Bind()
{
    glUseProgram(ProgramID);
    LOGGER::Info("Using program " + std::to_string(ProgramID));
    return true;
}

bool SHADER::Unbind()
{
    glUseProgram(0);
    LOGGER::Info("Stopped using program " + std::to_string(ProgramID));
    return true;
}

bool SHADER::Destroy()
{
    glDeleteShader(VertexShaderID);
    LOGGER::Info("Deleting Vertex Shader...");
    glDeleteShader(FragmentShaderID);
    LOGGER::Info("Deleting Fragment Shader...");
    glDeleteProgram(ProgramID);
    LOGGER::Info("Deleting Program...");
    return true;
}
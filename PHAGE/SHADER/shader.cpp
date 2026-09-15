#include "shader.hpp"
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

}

bool SHADER::Link()
{

}

bool SHADER::Bind()
{

}

bool SHADER::Unbind()
{

}

bool SHADER::Destroy()
{

}
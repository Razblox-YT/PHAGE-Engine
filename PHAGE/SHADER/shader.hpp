#pragma once

class SHADER
{
private:
    unsigned int ProgramID;
    unsigned int VertexShaderID;
    unsigned int FragmentShaderID;

public:
    bool Create();
    bool Destroy();
    bool Link();
    bool Bind();
    bool Unbind();
};
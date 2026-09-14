#pragma once

class SHADER
{
private:
    unsigned int ProgramID;

public:
    bool Create();
    bool Destroy();
    bool Link();
    bool Bind();
    bool Unbind();
}
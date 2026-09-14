#pragma once

class SHADER
{
private:
    unsigned int ProgramID;

public:
    bool CreateVertex();
    bool CreateFragment();
    bool Destroy();
    bool Link();
    bool Bind();
    bool Unbind();
}
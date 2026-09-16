#pragma once

#include <glad/gl.h>

class VAO
{
public:
    bool Create();
    void Bind();
    void Unbind();
    void AddAttribute(
        unsigned int index,
        int size,
        GLenum type,
        bool normalized,
        int stride,
        unsigned int offset
    );
    void Destroy();

    unsigned int GetID() const;

private:
    unsigned int ID = 0;
};
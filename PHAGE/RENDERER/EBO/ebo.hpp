#pragma once

#include <glad/gl.h>

class EBO
{
public:
    bool Create(const void* data, unsigned int size);

    void Bind();
    void Unbind();
    void Destroy();

    unsigned int GetID() const;

private:
    unsigned int ID = 0;
};
#include "vbo.hpp"
#include "../../LOGGER/logger.hpp"

bool VBO::Create(const void* data, unsigned int size)
{
    glGenBuffers(1, &ID);

    glBindBuffer(GL_ARRAY_BUFFER, ID);
    glBufferData(GL_ARRAY_BUFFER, size, data, GL_STATIC_DRAW);

    LOGGER::Info("Created VBO " + std::to_string(ID));

    return true;
}

void VBO::Bind()
{
    glBindBuffer(GL_ARRAY_BUFFER, ID);
}

void VBO::Unbind()
{
    glBindBuffer(GL_ARRAY_BUFFER, 0);
}

void VBO::Destroy()
{
    if (ID != 0)
    {
        glDeleteBuffers(1, &ID);
        LOGGER::Info("Deleted VBO " + std::to_string(ID));
        ID = 0;
    }
}

unsigned int VBO::GetID() const
{
    return ID;
}
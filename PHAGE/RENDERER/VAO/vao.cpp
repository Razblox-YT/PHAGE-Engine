#include "vao.hpp"
#include "../../LOGGER/logger.hpp"

bool VAO::Create()
{
    glGenVertexArrays(1, &ID);
    LOGGER::Info("Created VAO " + std::to_string(ID));
    return true;
}

void VAO::Bind()
{
    glBindVertexArray(ID);
}

void VAO::Unbind()
{
    glBindVertexArray(0);
}

void VAO::AddAttribute(
    unsigned int index,
    int size,
    GLenum type,
    bool normalized,
    int stride,
    unsigned int offset
)
{
    glVertexAttribPointer(
        index,
        size,
        type,
        normalized ? GL_TRUE : GL_FALSE,
        stride,
        reinterpret_cast<void*>(offset)
    );

    glEnableVertexAttribArray(index);
}

void VAO::Destroy()
{
    if (ID != 0)
    {
        glDeleteVertexArrays(1, &ID);
        LOGGER::Info("Deleted VAO " + std::to_string(ID));
        ID = 0;
    }
}

unsigned int VAO::GetID() const
{
    return ID;
}
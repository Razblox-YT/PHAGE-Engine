#pragma once

#include "../../RENDERER/VBO/vbo.hpp"
#include "../../RENDERER/VAO/vao.hpp"
#include "../../RENDERER/EBO/ebo.hpp"

class MESH
{
public:
    bool Create(
        const void* vertices,
        unsigned int vertexSize,
        unsigned int vertexCount,
        const void* indices = nullptr,
        unsigned int indexSize = 0,
        unsigned int indexCount = 0
    );

    void Bind();
    void Unbind();
    void Destroy();

    unsigned int GetVertexCount() const;
    unsigned int GetIndexCount() const;

private:
    VBO VertexBuffer;
    VAO VertexArray;
    EBO IndexBuffer;

    unsigned int VertexCount = 0;
    unsigned int IndexCount = 0;
};
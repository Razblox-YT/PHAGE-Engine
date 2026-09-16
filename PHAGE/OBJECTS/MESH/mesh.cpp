#include "mesh.hpp"

bool MESH::Create(
    const void* vertices,
    unsigned int vertexSize,
    unsigned int vertexCount,
    const void* indices,
    unsigned int indexSize,
    unsigned int indexCount
)
{
    if (!VertexBuffer.Create(vertices, vertexSize))
        return false;

    if (!VertexArray.Create())
        return false;

    VertexArray.Bind();
    VertexBuffer.Bind();

    VertexArray.AddAttribute(
        0,
        3,
        GL_FLOAT,
        false,
        3 * sizeof(float),
        0
    );

    if (indices != nullptr && indexSize > 0)
    {
        if (!IndexBuffer.Create(indices, indexSize))
            return false;

        IndexCount = indexCount;
    }

    VertexArray.Unbind();
    VertexBuffer.Unbind();
    IndexBuffer.Unbind();

    VertexCount = vertexCount;

    return true;
}
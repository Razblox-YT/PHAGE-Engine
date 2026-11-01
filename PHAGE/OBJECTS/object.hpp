#pragma once

#include <cstdint>
#include <string>
#include "../MATH/math.hpp"
#include "../RENDERER/VBO/vbo.hpp"
#include "../RENDERER/VAO/vao.hpp"

class OBJECT
{
public:
    StructTransform Transform;
    StructTransform VisualTransform;
    std::uint64_t ID = 0;
    std::string Name;

    VBO ObjectVBO;
    VAO ObjectVAO;

    void SetName(const std::string& NewName);
    const std::string& GetName() const;

    bool Active = true;

    void SetActive(bool active);
    bool IsActive() const;

    virtual void Tick(float DeltaTime);
    virtual void BeginPlay();

    virtual ~OBJECT() = default;
};
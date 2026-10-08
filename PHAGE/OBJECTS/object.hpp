#pragma once

#include <cstdint>
#include <string>
#include "../MATH/transforms.hpp"

class OBJECT
{
public:
    StructTransform Transform;
    StructTransform VisualTransform;
    std::uint64_t ID = 0;
    std::string Name;

    void SetName(const std::string& NewName);
    const std::string& GetName() const;

    bool Active = true;

    void SetActive(bool active);
    bool IsActive() const;

    virtual void Tick(float DeltaTime);

    virtual ~OBJECT() = default;
};
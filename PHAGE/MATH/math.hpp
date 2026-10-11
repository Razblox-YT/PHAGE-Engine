#pragma once

#include "../LIBRARIES/glm/glm.hpp"
#include <cmath>

struct StructTransform
{
    glm::vec3 Position = glm::vec3(0.0f);
    glm::vec3 Rotation = glm::vec3(0.0f);
    glm::vec3 Scale    = glm::vec3(1.0f);

    void NormalizeRotation()
    {
        Rotation.x = std::fmod(Rotation.x, 360.0f);
        Rotation.y = std::fmod(Rotation.y, 360.0f);
        Rotation.z = std::fmod(Rotation.z, 360.0f);

        if (Rotation.x < 0.0f) Rotation.x += 360.0f;
        if (Rotation.y < 0.0f) Rotation.y += 360.0f;
        if (Rotation.z < 0.0f) Rotation.z += 360.0f;
    }
};

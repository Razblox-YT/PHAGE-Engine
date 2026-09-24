#pragma once
#include <cmath>

struct Vector3
{
    float X;
    float Y;
    float Z;
};

struct Rotator3
{
    float Pitch;
    float Yaw;
    float Roll;

    Rotator3(float pitch = 0.0f, float yaw = 0.0f, float roll = 0.0f)
        : Pitch(pitch), Yaw(yaw), Roll(roll)
    {
        Normalize();
    }

    void Normalize()
    {
        Pitch = std::fmod(Pitch, 360.0f);
        Yaw   = std::fmod(Yaw, 360.0f);
        Roll  = std::fmod(Roll, 360.0f);

        if (Pitch < 0.0f) Pitch += 360.0f;
        if (Yaw   < 0.0f) Yaw   += 360.0f;
        if (Roll  < 0.0f) Roll  += 360.0f;
    }
};

struct StructTransform
{
    Vector3 Position;
    Rotator3 Rotation;
    Vector3 Scale = { 1.0f, 1.0f, 1.0f };
};
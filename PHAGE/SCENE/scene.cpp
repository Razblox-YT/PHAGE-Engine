#include "scene.hpp"

void SCENE::AddObject(OBJECT* Object)
{
    Objects.push_back(Object);
}

void SCENE::Tick(float DeltaTime)
{
    for (OBJECT* Object : Objects)
    {
        if (Object->IsActive())
        {
            Object->Tick(DeltaTime);
        }
    }
}
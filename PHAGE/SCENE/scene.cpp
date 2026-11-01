#include "scene.hpp"
#include <utility>

void SCENE::AddObject(std::unique_ptr<OBJECT> Object)
{
    Objects.push_back(std::move(Object));
}

void SCENE::BeginPlay()
{
    for (const auto& Object : Objects)
    {
        if (Object->IsActive())
        {
            Object->BeginPlay();
        }
    }
}

void SCENE::Tick(float DeltaTime)
{
    for (const auto& Object : Objects)
    {
        if (Object->IsActive())
        {
            Object->Tick(DeltaTime);
        }
    }
}

void SCENE::Destroy()
{
    Objects.clear();
}
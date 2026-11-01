#pragma once

#include <vector>
#include <memory>
#include "../OBJECTS/object.hpp"

class SCENE
{
public:
    void AddObject(std::unique_ptr<OBJECT> Object);
    void BeginPlay();
    void Tick(float DeltaTime);
    void Destroy();

private:
    std::vector<std::unique_ptr<OBJECT>> Objects;
};
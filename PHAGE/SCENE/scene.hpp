#pragma once

#include <vector>
#include "../OBJECTS/object.hpp"

class SCENE
{
public:
    void AddObject(OBJECT* Object);
    void Tick(float DeltaTime);

private:
    std::vector<OBJECT*> Objects;
};
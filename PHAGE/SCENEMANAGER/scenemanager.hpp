#pragma once

#include <string>
#include <memory>
#include "../SCENE/scene.hpp"

class SCENEMANAGER
{
public:
    bool LoadScene(const std::string Path);
    bool UnloadCurrentScene();

    SCENE* GetCurrentScene();
private:
    std::unique_ptr<SCENE> CurrentScene;
};
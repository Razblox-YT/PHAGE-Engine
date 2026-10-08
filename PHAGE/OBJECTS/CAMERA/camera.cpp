#include "camera.hpp"
#include "../../RENDERER/renderer.hpp"

void CAMERA::ActivateCamera()
{
    if (RENDERER::CurrentCamera != nullptr)
    {
        RENDERER::CurrentCamera->Active = false;
    }

    RENDERER::CurrentCamera = this;
    Active = true;
}
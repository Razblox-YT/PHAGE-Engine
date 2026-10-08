#include "object.hpp"

bool OBJECT::IsActive() const
{
    return Active;
}

void OBJECT::SetActive(bool active)
{
    Active = active;
}
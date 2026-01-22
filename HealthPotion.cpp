#include "HealthPotion.hpp"
#include "IPotion.hpp"

HealthPotion::HealthPotion() : _health(50), _type(Health)
{
}

HealthPotion::~HealthPotion()
{
}

int HealthPotion::getAmount() const
{
    return _health;
}

enum IPotion::Type HealthPotion::getType() const
{
    return _type;
}

#include "PoisonPotion.hpp"
#include "IPotion.hpp"

PoisonPotion::PoisonPotion() : _health(-50), _type(Health)
{
}

PoisonPotion::~PoisonPotion()
{
}

int PoisonPotion::getAmount() const
{
    return _health;
}

enum IPotion::Type PoisonPotion::getType() const
{
    return _type;
}

#include "PowerPotion.hpp"
#include "IPotion.hpp"

PowerPotion::PowerPotion() : _power(50), _type(Power)
{
}

PowerPotion::~PowerPotion()
{
}

int PowerPotion::getAmount() const
{
    return _power;
}

enum IPotion::Type PowerPotion::getType() const
{
    return _type;
}

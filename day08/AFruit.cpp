#include "AFruit.hpp"
#include "IFruit.hpp"

AFruit::AFruit() : IFruit(), _peeled(false), _vitamins(0)
{
}

AFruit::~AFruit()
{
}

unsigned int AFruit::getVitamins() const
{
    if (_peeled)
        return _vitamins;
    else
        return 0;
}

std::string AFruit::getName() const
{
    return _name;
}

bool AFruit::isPeeled() const
{
    return _peeled;
}

void AFruit::peel()
{
    _peeled = true;
}

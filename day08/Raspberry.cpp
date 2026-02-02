#include "Raspberry.hpp"
#include "ABerry.hpp"

Raspberry::Raspberry() : ABerry()
{
    _name = "raspberry";
    _vitamins = 5;
}

Raspberry::~Raspberry()
{
}

IFruit *Raspberry::clone() const
{
    return new Raspberry();
}

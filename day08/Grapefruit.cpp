#include "Grapefruit.hpp"
#include "ACitrus.hpp"
#include "IFruit.hpp"

Grapefruit::Grapefruit() : ACitrus()
{
    _name = "grapefruit";
    _vitamins = 5;
}

Grapefruit::~Grapefruit()
{
}

IFruit *Grapefruit::clone() const
{
    return new Grapefruit();
}

#include "Lemon.hpp"
#include "ACitrus.hpp"

Lemon::Lemon() : ACitrus()
{
    _name = "lemon";
    _vitamins = 4;
}

Lemon::~Lemon()
{
}

IFruit *Lemon::clone() const
{
    return new Lemon();
}

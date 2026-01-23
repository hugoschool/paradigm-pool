#include "Coconut.hpp"
#include "ANut.hpp"

Coconut::Coconut() : ANut()
{
    _name = "coconut";
    _vitamins = 4;
}

Coconut::~Coconut()
{
}

IFruit *Coconut::clone() const
{
    return new Coconut();
}

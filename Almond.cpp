#include "Almond.hpp"
#include "ANut.hpp"

Almond::Almond() : ANut()
{
    _name = "almond";
    _vitamins = 2;
}

Almond::~Almond()
{
}

IFruit *Almond::clone() const
{
    return new Almond();
}

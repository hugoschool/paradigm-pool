#include "Orange.hpp"
#include "ACitrus.hpp"

Orange::Orange() : ACitrus()
{
    _name = "orange";
    _vitamins = 7;
}

Orange::~Orange()
{
}

IFruit *Orange::clone() const
{
    return new Orange();
}

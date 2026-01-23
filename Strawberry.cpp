#include "Strawberry.hpp"
#include "ABerry.hpp"

Strawberry::Strawberry() : ABerry()
{
    _name = "strawberry";
    _vitamins = 6;
}

Strawberry::~Strawberry()
{
}

IFruit *Strawberry::clone() const
{
    return new Strawberry();
}

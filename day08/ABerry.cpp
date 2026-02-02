#include "ABerry.hpp"
#include "AFruit.hpp"

ABerry::ABerry() : AFruit()
{
    _peeled = true;
}

ABerry::~ABerry()
{
}

bool ABerry::isPeeled() const
{
    return true;
}

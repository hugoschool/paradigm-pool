#include "BloodOrange.hpp"

BloodOrange::BloodOrange() : Orange()
{
    _name = "blood orange";
    _vitamins = 6;
}

BloodOrange::~BloodOrange()
{
}

IFruit *BloodOrange::clone() const
{
    return new BloodOrange();
}

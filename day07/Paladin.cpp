#include <iostream>
#include "Paladin.hpp"
#include "Knight.hpp"
#include "Peasant.hpp"
#include "Priest.hpp"
#include "Enchanter.hpp"

Paladin::Paladin(const std::string &name, int power)
    : Peasant(name, power), Knight(name, power), Priest(name, power)
{
    std::cout << _name << " fights for the light." << std::endl;
}

Paladin::~Paladin()
{
    std::cout << _name << " is blessed." << std::endl;
}

int Paladin::attack()
{
    return Knight::attack();
}

int Paladin::special()
{
    return Enchanter::special();
}

void Paladin::rest()
{
    Priest::rest();
}

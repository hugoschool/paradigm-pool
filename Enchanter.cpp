#include <iostream>
#include "Enchanter.hpp"
#include "Peasant.hpp"

Enchanter::Enchanter(const std::string &name, int power)
    : Peasant(name, power)
{
    std::cout << _name << " learns magic from his spellbook." << std::endl;
}

Enchanter::~Enchanter()
{
    std::cout << _name << " closes his spellbook." << std::endl;
}

int Enchanter::attack()
{
    if (!_checkHp())
        return 0;

    if (!_checkPower(0))
        return 0;

    std::cout << _name << " doesn't know how to fight." << std::endl;
    return 0;
}

int Enchanter::special()
{
    if (!_checkHp())
        return 0;

    if (!_checkPower(50))
        return 0;

    _setPower(-50);
    std::cout << _name << " casts a fireball." << std::endl;
    return 99;
}

void Enchanter::rest()
{
    if (!_checkHp())
        return;

    _setPower(100);
    std::cout << _name << " meditates." << std::endl;
}

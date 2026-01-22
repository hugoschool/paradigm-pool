#include <iostream>
#include "Knight.hpp"
#include "Peasant.hpp"

Knight::Knight(const std::string &name, int power)
    : Peasant(name, power)
{
    std::cout << _name << " vows to protect the kingdom." << std::endl;
}

Knight::~Knight()
{
    std::cout << _name << " takes off his armor." << std::endl;
}

int Knight::attack()
{
    if (!_checkHp())
        return 0;

    if (!_checkPower(10))
        return 0;

    _setPower(-10);
    std::cout << _name << " strikes with his sword." << std::endl;
    return 20;
}

int Knight::special()
{
    if (!_checkHp())
        return 0;

    if (!_checkPower(30))
        return 0;

    _setPower(-30);
    std::cout << _name << " impales his enemy." << std::endl;
    return 50;
}

void Knight::rest()
{
    if (!_checkHp())
        return;

    _setPower(50);
    std::cout << _name << " eats." << std::endl;
}

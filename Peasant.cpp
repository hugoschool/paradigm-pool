#include <iostream>
#include "Peasant.hpp"

Peasant::Peasant(const std::string &name, int power)
    : _name(name), _power(power), _hp(100)
{
    std::cout << _name << " goes for an adventure." << std::endl;
}

Peasant::~Peasant()
{
    std::cout << _name << " is back to his crops." << std::endl;
}

const std::string &Peasant::getName() const
{
    return _name;
}

int Peasant::getPower() const
{
    return _power;
}

void Peasant::setPower(int power)
{
    _power += power;
    if (_power < 0)
        _power = 0;
    if (_power > 100)
        _power = 100;
}

int Peasant::getHp() const
{
    return _hp;
}

void Peasant::setHp(int hp)
{
    _hp += hp;
    if (_hp < 0)
        _hp = 0;
    if (_hp > 100)
        _hp = 100;
}

bool Peasant::_checkHp() const
{
    if (_hp == 0) {
        std::cout << _name << " is out of combat." << std::endl;
        return false;
    }
    return true;
}

bool Peasant::_checkPower(int power) const
{
    if (_power < power) {
        std::cout << _name << " is out of power." << std::endl;
        return false;
    }
    return true;
}

int Peasant::attack()
{
    if (!_checkHp())
        return 0;

    if (!_checkPower(10))
        return 0;

    setPower(-10);
    std::cout << _name << " tosses a stone." << std::endl;
    return 5;
}

int Peasant::special()
{
    if (!_checkHp())
        return 0;

    std::cout << _name << " doesn't know any special move." << std::endl;
    return 0;
}

void Peasant::rest()
{
    if (!_checkHp())
        return;

    setPower(30);
    std::cout << _name << " takes a nap." << std::endl;
}

void Peasant::drink(const IPotion& potion)
{
    switch (potion.getType()) {
        case IPotion::Health:
            setHp(potion.getAmount());
            break;
        case IPotion::Power:
            setPower(potion.getAmount());
            break;
    }
    std::cout << _name << " drinks a mysterious potion." << std::endl;
}

void Peasant::drink(const HealthPotion& potion)
{
    setHp(potion.getAmount());
    std::cout << _name << " feels rejuvenated." << std::endl;
}

void Peasant::drink(const PowerPotion& potion)
{
    setPower(potion.getAmount());
    std::cout << _name << "'s power is restored." << std::endl;
}

void Peasant::drink(const PoisonPotion& potion)
{
    setHp(potion.getAmount());
    std::cout << _name << " has been poisoned." << std::endl;
}

void Peasant::damage(int damage)
{
    if (damage > _hp) {
        _hp = 0;
    } else {
        _hp -= damage;
    }

    if (!_checkHp())
        return;

    std::cout << _name << " takes " << damage << " damage." << std::endl;
}

#include "Carrier.hpp"
#include "Droid.hpp"

Carrier::Carrier(std::string id)
    : _id(id), _energy(300), _attack(100), _toughness(90), _speed(0)
{
    for (size_t i = 0; i < 5; i++) {
        _droids[i] = nullptr;
    }
}

Carrier::~Carrier()
{
    for (size_t i = 0; i < 5; i++) {
        if (_droids[i])
            delete _droids[i];
    }
}

std::string Carrier::getId() const
{
    return _id;
}

size_t Carrier::getEnergy() const
{
    return _energy;
}

void Carrier::setEnergy(size_t energy)
{
    _energy = energy;
    if (_energy > 600)
        _energy = 600;
}

size_t Carrier::getAttack() const
{
    return _attack;
}

size_t Carrier::getToughness() const
{
    return _toughness;
}


size_t Carrier::getSpeed()
{
    ~(*this);
    return _speed;
}

size_t Carrier::getSpeed() const
{
    return _speed;
}

void Carrier::_setDroid(size_t index, Droid *droid)
{
    _droids[index] = droid;
}

Carrier &Carrier::operator<<(Droid *&droid)
{
    if (droid == nullptr)
        return *this;

    for (size_t i = 0; i < 5; i++) {
        if (_droids[i] == nullptr) {
            _setDroid(i, droid);
            droid = nullptr;
            _speed += 100;
            break;
        }
    }
    return (~(*this));
}

Carrier &Carrier::operator<<(size_t &energy)
{
    size_t missing = 600 - _energy;

    if (missing >= energy) {
        _energy += missing;
        energy = 0;
    } else {
        setEnergy(_energy + missing);
        energy -= missing;
    }
    return *this;
}

Carrier &Carrier::operator>>(Droid *&droid)
{
    for (size_t i = 0; i < 5; i++) {
        if (_droids[i] == nullptr)
            continue;
        droid = _droids[i];
        _droids[i] = nullptr;
        break;
    }
    return (~(*this));
}

Droid *&Carrier::operator[](size_t i)
{
    return _droids[i];
}

Droid *Carrier::operator[](size_t i) const
{
    return _droids[i];
}

Carrier &Carrier::operator~()
{
    // TODO: maybe add a guard?
    size_t size = _getDroidsSize();
    size_t calculation = 0;

    if (size >= 1)
        calculation += 100;

    for (size_t i = 0; i < 5; i++) {
        if (_droids[i])
            calculation -= 10;
    }

    _speed = calculation;
    return *this;
}

size_t Carrier::_getDroidsSize()
{
    size_t size = 0;

    for (size_t i = 0; i < 5; i++) {
        if (_droids[i])
            size++;
    }
    return size;
}

bool Carrier::operator()(int x, int y)
{
    size_t energy_cost = (std::abs(x) + std::abs(y)) * (10 + (_getDroidsSize()));

    if (_speed == 0)
        return false;
    if (energy_cost < _energy) {
        _energy -= energy_cost;
        return true;
    } else {
        return false;
    }
}

std::ostream &operator<<(std::ostream &s, const Carrier &d)
{
    s << "Carrier '" << d.getId() << "' Droid(s) on-board:" << std::endl;

    for (size_t i = 0; i < 5; i++) {
        s << "[" << i << "] : ";
        if (d[i]) {
            s << *(d[i]) << std::endl;
        } else {
            s << "Free" << std::endl;
        }
    }

    s << "Speed : " << d.getSpeed() << ", Energy " << d.getEnergy();
    return s;
}

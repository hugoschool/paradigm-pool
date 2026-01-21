#include "Droid.hpp"
#include <iostream>
#include <ostream>

Droid::Droid()
    : _id(), _energy(50), _attack(25), _toughness(15)
{
    _status = new std::string("Standing by");
    std::cout << "Droid '" << _id << "' Activated" << std::endl;
}

Droid::Droid(const Droid &droid)
    : _id(droid.getId()), _energy(droid.getEnergy()),
        _attack(25), _toughness(15)
{
    if (droid.getStatus()) {
        _status = new std::string(*droid.getStatus());
    } else {
        _status = new std::string("Standing by");
    }
    std::cout << "Droid '" << _id << "' Activated, Memory Dumped" << std::endl;
}

Droid::Droid(std::string id)
: _id(id), _energy(50), _attack(25), _toughness(15)
{
    _status = new std::string("Standing by");
    std::cout << "Droid '" << _id << "' Activated" << std::endl;
}

Droid::~Droid()
{
    delete _status;
    std::cout << "Droid '" << _id << "' Destroyed" << std::endl;
}

std::string Droid::getId()
{
    return _id;
}

std::string Droid::getId() const
{
    return _id;
}

void Droid::setId(std::string id)
{
    _id = id;
}

size_t Droid::getEnergy()
{
    return _energy;
}

size_t Droid::getEnergy() const
{
    return _energy;
}

void Droid::setEnergy(size_t energy)
{
    _energy = energy;
    if (_energy > 100)
        _energy = 100;
}

size_t Droid::getAttack()
{
    return _attack;
}

size_t Droid::getAttack() const
{
    return _attack;
}

size_t Droid::getToughness()
{
    return _toughness;
}

size_t Droid::getToughness() const
{
    return _toughness;
}

std::string *Droid::getStatus()
{
    return _status;
}

std::string *Droid::getStatus() const
{
    return _status;
}

void Droid::setStatus(std::string *status)
{
    if (_status) {
        delete _status;
    }
    _status = status;
}

Droid &Droid::operator=(const Droid &rhs)
{
    _id = rhs._id;
    _energy = rhs._energy;

    if (_status)
        delete _status;

    if (rhs._status) {
        _status = new std::string(*rhs._status);
    } else {
        _status = nullptr;
    }

    return *this;
}

bool Droid::operator==(const Droid &rhs) const
{
    if (_status == nullptr && rhs._status == nullptr) {
        return
            _id == rhs._id &&
            _energy == rhs._energy &&
            _attack == rhs._attack &&
            _toughness == rhs._toughness;
    }

    if (
        (_status == nullptr && rhs._status != nullptr)
        || (_status != nullptr && rhs._status == nullptr)
    )
        return false;

    return
        _id == rhs._id &&
        _energy == rhs._energy &&
        _attack == rhs._attack &&
        _toughness == rhs._toughness &&
        *_status == *rhs._status;
}

bool Droid::operator!=(const Droid &rhs) const
{
    return !(*this == rhs);
}

void Droid::operator<<(size_t &energy)
{
    size_t missing = 100 - _energy;

    if (missing >= energy) {
        _energy += missing;
        energy = 0;
    } else {
        setEnergy(_energy + missing);
        energy -= missing;
    }
}

std::ostream &operator<<(std::ostream &s, const Droid &d)
{
    std::string *status = d.getStatus();

    if (!status)
        return s;

    s << "Droid '" << d.getId() << "', " << *status << ", " << d.getEnergy();
    return s;
}

#include "Droid.hpp"
#include "DroidMemory.hpp"
#include <iostream>
#include <ostream>

Droid::Droid(const Droid &droid)
    : _id(droid.getId()), _energy(50),
        _attack(25), _toughness(15)
{
    if (droid.getStatus()) {
        _status = new std::string(*droid.getStatus());
    } else {
        _status = new std::string("Standing by");
    }
    if (droid.getBattleData()) {
        _battleData = new DroidMemory(*droid.getBattleData());
    } else {
        _battleData = new DroidMemory();
    }
    std::cout << "Droid '" << _id << "' Activated, Memory Dumped" << std::endl;
}

Droid::Droid(std::string id)
    : _id(id), _energy(50), _attack(25), _toughness(15)
{
    _status = new std::string("Standing by");
    _battleData = new DroidMemory();
    std::cout << "Droid '" << _id << "' Activated" << std::endl;
}

Droid::~Droid()
{
    delete _status;
    delete _battleData;
    std::cout << "Droid '" << _id << "' Destroyed" << std::endl;
}

std::string &Droid::getId()
{
    return _id;
}

std::string const &Droid::getId() const
{
    return _id;
}

void Droid::setId(std::string const &id)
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

Droid &Droid::operator*()
{
    return *this;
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

    if (rhs._battleData) {
        _battleData = rhs.getBattleData();
    }

    return *this;
}

bool Droid::operator==(const Droid &rhs) const
{
    if (_status == nullptr && rhs._status == nullptr)
        return true;
    else if (
        (_status == nullptr && rhs._status != nullptr)
        || (_status != nullptr && rhs._status == nullptr)
    )
        return false;
    else
        return *_status == *rhs._status;
}

bool Droid::operator!=(const Droid &rhs) const
{
    return !(*this == rhs);
}

void Droid::operator<<(size_t &energy)
{
    size_t missing = 100 - _energy;

    if (missing >= energy) {
        _energy += energy;
        energy = 0;
    } else {
        setEnergy(_energy + missing);
        energy -= missing;
    }
}

bool Droid::operator()(const std::string *task, size_t exp)
{
    if (!task)
        return false;

    if (_energy <= 10) {
        _energy = 0;
        setStatus(new std::string("Battery Low"));
        return false;
    }

    _energy -= 10;

    std::string final_task(*task);

    if (!_battleData) {
        final_task += " - Failed!";
        setStatus(new std::string(final_task));
        return false;
    }

    if (_battleData->getExp() < exp) {
        final_task += " - Failed!";
        setStatus(new std::string(final_task));
        _battleData->setExp(_battleData->getExp() + exp);
        return false;
    }

    final_task += " - Completed!";
    setStatus(new std::string(final_task));
    _battleData->setExp(_battleData->getExp() + (exp / 2));
    return true;
}

DroidMemory *Droid::getBattleData()
{
    return _battleData;
}

DroidMemory *Droid::getBattleData() const
{
    return _battleData;
}

void Droid::setBattleData(DroidMemory *battleData)
{
    if (_battleData) {
        delete _battleData;
    }
    _battleData = battleData;
}

std::ostream &operator<<(std::ostream &s, const Droid &d)
{
    std::string *status = d.getStatus();

    if (!status)
        return s;

    s << "Droid '" << d.getId() << "', " << *status << ", " << d.getEnergy();
    return s;
}

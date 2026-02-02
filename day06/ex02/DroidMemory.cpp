#include "DroidMemory.hpp"
#include <cstdlib>
#include <iostream>

DroidMemory::DroidMemory() : _fingerprint(random()), _exp(0)
{
}

DroidMemory::DroidMemory(const DroidMemory &mem) : _fingerprint(mem._fingerprint), _exp(mem._exp)
{
}

DroidMemory::~DroidMemory()
{
}

size_t DroidMemory::getFingerprint()
{
    return _fingerprint;
}

size_t DroidMemory::getFingerprint() const
{
    return _fingerprint;
}

void DroidMemory::setFingerprint(size_t fingerprint)
{
    _fingerprint = fingerprint;
}

size_t DroidMemory::getExp()
{
    return _exp;
}

size_t DroidMemory::getExp() const
{
    return _exp;
}

void DroidMemory::setExp(size_t exp)
{
    _exp = exp;
}

DroidMemory &DroidMemory::operator=(const DroidMemory &rhs)
{
    _exp = rhs._exp;
    _fingerprint = rhs._fingerprint;
    return *this;
}

DroidMemory &DroidMemory::operator=(const DroidMemory *rhs)
{
    if (!rhs)
        return *this;
    _exp = rhs->_exp;
    _fingerprint = rhs->_fingerprint;
    return *this;
}

DroidMemory &DroidMemory::operator<<(const DroidMemory &rhs)
{
    setExp(_exp + rhs._exp);
    setFingerprint(_fingerprint ^ rhs._fingerprint);
    return *this;
}

DroidMemory &DroidMemory::operator>>(DroidMemory &rhs)
{
    rhs.setExp(rhs._exp + _exp);
    rhs.setFingerprint(rhs._fingerprint ^ _fingerprint);
    return *this;
}

DroidMemory &DroidMemory::operator+=(const DroidMemory &rhs)
{
    *this << rhs;
    return *this;
}

DroidMemory &DroidMemory::operator+=(size_t nb)
{
    _exp += nb;
    _fingerprint ^= nb;
    return *this;
}

DroidMemory *DroidMemory::operator+(const DroidMemory &rhs)
{
    DroidMemory *mem = new DroidMemory();

    setExp(_exp + rhs._exp);
    setFingerprint(_fingerprint ^ rhs._fingerprint);
    return mem;
}

DroidMemory *DroidMemory::operator+(size_t nb)
{
    DroidMemory *mem = new DroidMemory();

    setExp(_exp + nb);
    setFingerprint(_fingerprint ^ nb);
    return mem;
}

DroidMemory &DroidMemory::operator=(DroidMemory &rhs)
{
    _exp = rhs._exp;
    _fingerprint = rhs._fingerprint;
    return *this;
}

DroidMemory &DroidMemory::operator=(DroidMemory *rhs)
{
    _exp = rhs->_exp;
    _fingerprint = rhs->_fingerprint;
    return *this;
}

bool DroidMemory::operator==(const DroidMemory &rhs) const
{
    return _exp == rhs._exp && _fingerprint == rhs._fingerprint;
}

bool DroidMemory::operator!=(const DroidMemory &rhs) const
{
    return !(*this == rhs);
}

bool DroidMemory::operator<(const DroidMemory &rhs) const
{
    return _exp < rhs._exp;
}

bool DroidMemory::operator<(size_t exp) const
{
    return _exp < exp;
}

bool DroidMemory::operator<=(const DroidMemory &rhs) const
{
    return _exp <= rhs._exp;
}

bool DroidMemory::operator<=(size_t exp) const
{
    return _exp <= exp;
}

bool DroidMemory::operator>(const DroidMemory &rhs) const
{
    return _exp > rhs._exp;
}

bool DroidMemory::operator>(size_t exp) const
{
    return _exp > exp;
}

bool DroidMemory::operator>=(const DroidMemory &rhs) const
{
    return _exp >= rhs._exp;
}

bool DroidMemory::operator>=(size_t exp) const
{
    return _exp >= exp;
}

std::ostream &operator<<(std::ostream &s, const DroidMemory &d)
{
    s << "DroidMemory '" << d.getFingerprint() << "', " << d.getExp();
    return s;
}

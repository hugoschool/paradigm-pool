#include "Supply.hpp"

Supply::Supply(enum Types type, size_t amount, Droid **wrecks)
    : _type(type), _amount(amount), _wrecks(wrecks), _index(0)
{
}

Supply::~Supply()
{
    if (_wrecks) {
        !(*this);
        delete [] _wrecks;
    }
}

enum Supply::Types Supply::getType() const
{
    return _type;
}

size_t Supply::getAmount() const
{
    return _amount;
}

Droid *const* Supply::getWrecks() const
{
    return _wrecks;
}

Droid **Supply::getWrecks()
{
    return _wrecks;
}

Droid *&Supply::operator*()
{
    return _wrecks[_index];
}

bool Supply::operator==(const Supply &rhs) const
{
    return _type == rhs._type;
}

bool Supply::operator!=(const Supply &rhs) const
{
    return !(*this == rhs);
}

Droid *Supply::operator++()
{
    if (_index + 1 >= _amount) {
        _index = 0;
    } else {
        _index += 1;
    }
    return _wrecks[_index];
}

Droid *Supply::operator--()
{
    if (_index == 0) {
        _index = _amount - 1;
    } else {
        _index--;
    }
    return _wrecks[_index];
}

Supply &Supply::operator!()
{
    if (_wrecks) {
        for (size_t i = 0; i < _amount; i++) {
            if (_wrecks[i]) {
                delete _wrecks[i];
                _wrecks[i] = nullptr;
            }
        }
    }
    _amount = 0;
    return *this;
}

Supply::operator size_t() const
{
    return _amount;
}

std::ostream &operator<<(std::ostream &s, const Supply::Types &type)
{
    switch (type) {
        case Supply::Iron:
            s << "Iron";
            break;
        case Supply::Silicon:
            s << "Silicon";
            break;
        case Supply::Wreck:
            s << "Wreck";
            break;
    }
    return s;
}

std::ostream &operator<<(std::ostream &s, const Supply &supply)
{
    s << "Supply : " << supply.getAmount() << ", " << supply.getType();

    Droid *const *wrecks = supply.getWrecks();

    if (wrecks) {
        size_t amount = supply.getAmount();

        if (amount > 0)
            s << std::endl;

        for (size_t i = 0; i < amount; i++) {
            if (wrecks[i]) {
                s << *wrecks[i];
                if (i != amount - 1)
                    s << std::endl;
            }
        }
    }
    return s;
}

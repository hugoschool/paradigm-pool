#pragma once

#include <cstddef>
#include "Droid.hpp"

class Supply {
    public:
        enum Types {
            Iron = 1,
            Silicon = 2,
            Wreck = 3
        };

        Supply(enum Types type, size_t amount, Droid **wrecks = nullptr);
        ~Supply();

        enum Types getType() const;
        size_t getAmount() const;
        Droid *const* getWrecks() const;
        Droid **getWrecks();

        operator size_t() const;
        Droid *&operator*();
        bool operator==(const Supply &rhs) const;
        bool operator!=(const Supply &rhs) const;
        Droid *operator++();
        Droid *operator--();
        Supply &operator!();
    private:
        enum Types _type;
        size_t _amount;
        Droid **_wrecks;

        size_t _index;
};



std::ostream &operator<<(std::ostream &s, const Supply::Types &type);
std::ostream &operator<<(std::ostream &s, const Supply &supply);

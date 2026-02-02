#pragma once

#include "Droid.hpp"
#include "Supply.hpp"
#include <cstddef>
#include <iostream>

class DroidFactory {
    public:
        DroidFactory(size_t ratio = 2);
        DroidFactory(const DroidFactory &factory);
        ~DroidFactory();

        size_t getIron() const;
        size_t getSilicon() const;
        size_t getExp() const;


        DroidFactory &operator<<(Supply &supply);
        Droid *operator>>(Droid *&droid);
        DroidFactory &operator++();
        DroidFactory operator++(int);
        DroidFactory &operator--();
        DroidFactory operator--(int);
    private:
        size_t _ratio;
        size_t _iron;
        size_t _silicon;
        size_t _exp;

        void _setExpFromDroidMemory(DroidMemory *mem);
        void _setDroidExp(Droid *droid);
};

DroidFactory &operator>>(Supply &s, DroidFactory &d);
std::ostream &operator<<(std::ostream &s, const DroidFactory &d);

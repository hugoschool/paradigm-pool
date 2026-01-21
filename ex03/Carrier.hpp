#pragma once

#include "Droid.hpp"
#include <cstddef>
#include <string>

class Carrier {
    public:
        Carrier(std::string id = "");
        ~Carrier();

        std::string getId() const;
        size_t getEnergy() const;
        size_t getAttack() const;
        size_t getToughness() const;
        void setEnergy(size_t energy);
        size_t getSpeed();
        size_t getSpeed() const;

        Carrier &operator<<(Droid *&droid);
        Carrier &operator<<(size_t &energy);
        Carrier &operator>>(Droid *&droid);
        Droid *&operator[](size_t i);
        Droid *operator[](size_t i) const;
        Carrier &operator()(int x, int y);
        Carrier &operator~();
    private:
        std::string _id;
        size_t _energy;
        const size_t _attack;
        const size_t _toughness;
        size_t _speed;
        Droid *_droids[5];

        size_t _getDroidsSize();
        void _setDroid(size_t index, Droid *droid);
};

std::ostream &operator<<(std::ostream &s, const Carrier &d);

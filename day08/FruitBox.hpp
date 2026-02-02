#pragma once

#include "IFruit.hpp"
#include <vector>

class FruitBox {
    public:
        FruitBox(unsigned int size);
        ~FruitBox();

        unsigned int getSize() const;
        unsigned int nbFruits() const;
        bool pushFruit(IFruit *);
        IFruit *popFruit();

        IFruit *operator[](unsigned int i) const;
    private:
        unsigned int _size;
        std::vector<IFruit *> _box;
};

std::ostream& operator<<(std::ostream& stream, const FruitBox& box);

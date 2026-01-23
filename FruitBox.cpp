#include "FruitBox.hpp"
#include "IFruit.hpp"
#include <algorithm>
#include <iostream>

FruitBox::FruitBox(unsigned int size)
    : _size(size)
{
    _box.reserve(_size);
}

FruitBox::~FruitBox()
{
    for (unsigned int i = 0; i < _size; i++) {
        IFruit *fruit = popFruit();

        if (fruit)
            delete fruit;
    }
}

unsigned int FruitBox::getSize() const
{
    return _size;
}

unsigned int FruitBox::nbFruits() const
{
    return _box.size();
}

bool FruitBox::pushFruit(IFruit *fruit)
{
    if (nbFruits() >= _size) {
        return false;
    }

    if (std::find(_box.begin(), _box.end(), fruit) != _box.end()) {
        return false;
    }

    _box.push_back(fruit);
    return true;
}

IFruit *FruitBox::popFruit()
{
    if (nbFruits() == 0)
        return nullptr;

    std::reverse(_box.begin(), _box.end());
    IFruit *fruit = _box.back();
    _box.pop_back();
    std::reverse(_box.begin(), _box.end());
    return fruit;
}

IFruit *FruitBox::operator[](unsigned int i) const
{
    return _box[i];
}

std::ostream& operator<<(std::ostream& stream, const FruitBox& box)
{
    stream << "[";
    for (unsigned int i = 0; i < box.nbFruits(); i++) {
        stream << *box[i];
        if (i != box.nbFruits() - 1) {
            stream << ", ";
        }
    }
    stream << "]";

    return stream;
}

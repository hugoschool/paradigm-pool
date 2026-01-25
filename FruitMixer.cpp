#include "FruitMixer.hpp"
#include "FruitBox.hpp"
#include "IFruit.hpp"
#include <iostream>

FruitMixer::FruitMixer() : _blade(nullptr)
{
}

FruitMixer::~FruitMixer()
{
}

unsigned int FruitMixer::mixFruits(FruitBox &box) const
{
    unsigned int vitamins = 0;

    if (_blade == nullptr) {
        std::cout << "mixer has no blade" << std::endl;
        return 0;
    }

    unsigned int fruits = box.nbFruits();
    for (unsigned int i = 0; i < fruits; i++) {
        IFruit *fruit = box.popFruit();
        if (fruit == nullptr)
            continue;
        if (fruit->isPeeled()) {
            vitamins += (*_blade)(*fruit);
        } else {
            box.pushFruit(fruit);
        }
    }

    return vitamins;
}

void FruitMixer::setBlade(IBlade *blade)
{
    _blade = blade;
}

#include "FruitUtils.hpp"
#include "ABerry.hpp"
#include "ACitrus.hpp"
#include "IFruit.hpp"
#include "Lemon.hpp"
#include <vector>

void FruitUtils::sort(FruitBox &unsorted, FruitBox &lemon, FruitBox &citrus, FruitBox &berry)
{
    std::vector<IFruit *> temp;

    for (IFruit *fruit = unsorted.popFruit(); fruit != nullptr; fruit = unsorted.popFruit()) {
        if (dynamic_cast<Lemon *>(fruit)) {
            lemon.pushFruit(fruit);
        } else if (dynamic_cast<ACitrus *>(fruit)) {
            citrus.pushFruit(fruit);
        } else if (dynamic_cast<ABerry *>(fruit)) {
            berry.pushFruit(fruit);
        } else {
            temp.push_back(fruit);
        }
    }

    for (unsigned int i = 0; i < temp.size(); i++) {
        IFruit *fruit = temp.back();
        temp.pop_back();
        unsorted.pushFruit(fruit);
    }
}

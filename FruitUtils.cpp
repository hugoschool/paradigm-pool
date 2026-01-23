#include "FruitUtils.hpp"
#include "ABerry.hpp"
#include "ACitrus.hpp"
#include "FruitBox.hpp"
#include "IFruit.hpp"
#include "Lemon.hpp"
#include <cmath>
#include <vector>

#include <iostream>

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

// FruitBox **FruitUtils::pack(IFruit **fruits, unsigned int boxSize)
// {
//     unsigned int fruitsSize = 0;

//     for (; fruits[fruitsSize] != nullptr; fruitsSize++);

//     unsigned int boxesAmount = std::ceil(fruitsSize / boxSize);
//     FruitBox **boxes = new FruitBox *[boxesAmount + 2];

//     for (unsigned int i = 0; i < boxesAmount + 1; i++) {
//         boxes[i] = new FruitBox(boxSize);
//     }
//     boxes[boxesAmount + 1] = nullptr;

//     unsigned int fruitIndex = 0;

//     for (unsigned int i = 0; i < boxesAmount + 1; i++) {
//         for (unsigned int j = 0; j < boxSize; j++) {
//             boxes[i]->pushFruit(fruits[fruitIndex]);
//             fruitIndex++;
//             if (fruitIndex >= fruitsSize)
//                 break;
//         }
//     }
//     return boxes;
// }

FruitBox **FruitUtils::pack(IFruit **fruits, unsigned int boxSize)
{
    unsigned int fruitsSize = 0;
    for (; fruits[fruitsSize] != nullptr; fruitsSize++);

    unsigned int boxesAmount = std::ceil(static_cast<float>(fruitsSize) / static_cast<float>(boxSize));
    FruitBox **boxes = new FruitBox *[boxesAmount + 1];

    for (unsigned int i = 0; i < boxesAmount; i++) {
        boxes[i] = new FruitBox(boxSize);
    }
    boxes[boxesAmount] = nullptr;

    unsigned int fruitIndex = 0;
    for (unsigned int i = 0; i < boxesAmount; i++) {
        for (unsigned int j = 0; j < boxSize; j++) {
            boxes[i]->pushFruit(fruits[fruitIndex]);
            fruitIndex++;
            if (fruitIndex >= fruitsSize)
                break;
        }
    }
    return boxes;
}

IFruit **FruitUtils::unpack(FruitBox **fruitBoxes)
{
    std::vector<IFruit *> fruits;

    for (unsigned int i = 0; fruitBoxes[i] != nullptr; i++) {
        IFruit *fruit = fruitBoxes[i]->popFruit();

        while (fruit) {
            fruits.push_back(fruit);
            fruit = fruitBoxes[i]->popFruit();
        }
    }

    IFruit **fruitsArray = new IFruit *[fruits.size() + 1];
    fruitsArray[fruits.size()] = nullptr;
    unsigned int i = 0;

    std::vector<IFruit*>::iterator it = fruits.begin();
    for (; it != fruits.end();) {
        fruitsArray[i] = (*it);
        it = fruits.erase(it);
        i++;
    }
    return fruitsArray;
}

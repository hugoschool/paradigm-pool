#include "FruitFactory.hpp"
#include "IFruit.hpp"

FruitFactory::FruitFactory() : _fruits()
{
}

FruitFactory::~FruitFactory()
{
    std::vector<IFruit*>::iterator it = _fruits.begin();
    for (; it != _fruits.end();) {
        if (*it)
            delete (*it);
        it = _fruits.erase(it);
    }
}

int FruitFactory::findFruitByName(const std::string &name) const
{
    for (size_t i = 0; i < _fruits.size(); i++) {
        if (_fruits[i] && _fruits[i]->getName() == name)
            return i;
    }
    return -1;
}

void FruitFactory::registerFruit(IFruit *fruit)
{
    if (findFruitByName(fruit->getName()) != -1)
        unregisterFruit(fruit->getName());
    _fruits.push_back(fruit);
}

void FruitFactory::unregisterFruit(const std::string &name)
{
    int index = findFruitByName(name);

    if (index != -1) {
        IFruit *fruit = _fruits.at(index);
        delete fruit;
        _fruits.erase(_fruits.begin() + index);
    }
}

IFruit *FruitFactory::createFruit(const std::string &name) const
{
    int index = findFruitByName(name);

    if (index == -1)
        return nullptr;

    if (_fruits.at(index) == nullptr)
        return nullptr;

    return _fruits.at(index)->clone();
}

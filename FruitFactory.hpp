#pragma once

#include "IFruit.hpp"
#include <string>
#include <vector>

class FruitFactory {
    public:
        FruitFactory();
        ~FruitFactory();

        void registerFruit(IFruit *fruit);
        void unregisterFruit(const std::string &name);
        IFruit *createFruit(const std::string &name) const;
    private:
        std::vector<IFruit *> _fruits;

        int findFruitByName(const std::string &name) const;

};

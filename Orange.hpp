#pragma once

#include "ACitrus.hpp"
#include "IFruit.hpp"

class Orange : public ACitrus {
    public:
        Orange();
        ~Orange() override;

        IFruit *clone() const override;
};

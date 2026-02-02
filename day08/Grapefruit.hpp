#pragma once

#include "ACitrus.hpp"

class Grapefruit : public ACitrus {
    public:
        Grapefruit();
        ~Grapefruit() override;

        IFruit *clone() const override;

};

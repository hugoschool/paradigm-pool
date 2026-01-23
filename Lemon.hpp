#pragma once

#include "ACitrus.hpp"

class Lemon : public ACitrus {
    public:
        Lemon();
        ~Lemon() override;

        IFruit *clone() const override;
};

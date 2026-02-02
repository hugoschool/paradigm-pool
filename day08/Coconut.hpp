#pragma once

#include "ANut.hpp"

class Coconut : public ANut {
    public:
        Coconut();
        ~Coconut() override;

        IFruit *clone() const override;

};

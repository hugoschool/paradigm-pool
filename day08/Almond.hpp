#pragma once

#include "ANut.hpp"

class Almond : public ANut {
    public:
        Almond();
        ~Almond() override;

        IFruit *clone() const override;

};

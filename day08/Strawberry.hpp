#pragma once

#include "ABerry.hpp"

class Strawberry : public ABerry {
    public:
        Strawberry();
        ~Strawberry() override;

        IFruit *clone() const override;
};

#pragma once

#include "ABerry.hpp"

class Raspberry : public ABerry {
    public:
        Raspberry();
        ~Raspberry() override;

        IFruit *clone() const override;

};

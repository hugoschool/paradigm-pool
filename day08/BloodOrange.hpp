#pragma once

#include "Orange.hpp"

class BloodOrange : public Orange {
    public:
        BloodOrange();
        ~BloodOrange() override;
        IFruit *clone() const override;

};

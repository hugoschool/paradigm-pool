#pragma once

#include "Peasant.hpp"

class Enchanter : virtual public Peasant {
    public:
        Enchanter(const std::string &name, int power);
        ~Enchanter() override;

        int attack() override;
        int special() override;
        void rest() override;
};

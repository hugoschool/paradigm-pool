#pragma once

#include "Peasant.hpp"

class Knight : virtual public Peasant {
    public:
        Knight(const std::string &name, int power);
        ~Knight() override;

        int attack() override;
        int special() override;
        void rest() override;
};

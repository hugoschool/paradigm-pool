#pragma once

#include "Peasant.hpp"

class Knight : public Peasant {
    public:
        Knight(const std::string &name, int power);
        ~Knight();

        int attack() override;
        int special() override;
        void rest() override;
};

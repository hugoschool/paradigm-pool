#pragma once

#include "ICharacter.hpp"
#include <string>

class Peasant : virtual public ICharacter {
    public:
        Peasant(const std::string &name, int power);
        ~Peasant() override;

        const std::string &getName() const override;
        int getPower() const override;
        int getHp() const override;

        int attack() override;
        int special() override;
        void rest() override;
        void damage(int damage) override;
    protected:
        void _setPower(int power);

        bool _checkHp() const;
        bool _checkPower(int power) const;

        const std::string &_name;
        int _power;
        int _hp;
};

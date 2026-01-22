#pragma once

#include "HealthPotion.hpp"
#include "ICharacter.hpp"
#include "PoisonPotion.hpp"
#include "PowerPotion.hpp"
#include <string>

class Peasant : virtual public ICharacter {
    public:
        Peasant(const std::string &name, int power);
        ~Peasant() override;

        const std::string &getName() const override;
        int getPower() const override;
        void setPower(int power) override;
        int getHp() const override;
        void setHp(int hp) override;

        int attack() override;
        int special() override;
        void rest() override;
        void damage(int damage) override;

        void drink(const IPotion& potion) override;
        void drink(const HealthPotion& potion) override;
        void drink(const PowerPotion& potion) override;
        void drink(const PoisonPotion& potion) override;
    protected:
        bool _checkHp() const;
        bool _checkPower(int power) const;

        const std::string &_name;
        int _power;
        int _hp;
};

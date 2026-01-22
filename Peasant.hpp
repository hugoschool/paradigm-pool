#pragma once

#include <string>

class Peasant {
    public:
        Peasant(const std::string &name, int power);
        ~Peasant();
        const std::string &getName() const;
        int getPower() const;
        void _setPower(int power);
        int getHp() const;

        bool _checkHp() const;
        bool _checkPower(int power) const;

        int attack();
        int special();
        void rest();
        void damage(int damage);
    private:
        const std::string &_name;
        int _power;
        int _hp;
};

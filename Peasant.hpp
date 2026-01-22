#pragma once

#include <string>

class Peasant {
    public:
        Peasant(const std::string &name, int power);
        ~Peasant();
        const std::string &getName() const;
        int getPower() const;
        int getHp() const;

        virtual int attack();
        virtual int special();
        virtual void rest();
        void damage(int damage);
    protected:
        void _setPower(int power);

        bool _checkHp() const;
        bool _checkPower(int power) const;

        const std::string &_name;
        int _power;
        int _hp;
};

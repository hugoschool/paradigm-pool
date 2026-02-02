#pragma once

#include "IPotion.hpp"

class HealthPotion : public IPotion {
    public:
        HealthPotion();
        ~HealthPotion();

        int getAmount() const override;
        enum Type getType() const override;

    private:
        int _health;
        enum Type _type;
};

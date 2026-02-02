#pragma once

#include "IPotion.hpp"

class PowerPotion : public IPotion {
    public:
        PowerPotion();
        ~PowerPotion();

        int getAmount() const override;
        enum Type getType() const override;

    private:
        int _power;
        enum Type _type;
};

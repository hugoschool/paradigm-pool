#pragma once

#include "IPotion.hpp"

class PoisonPotion : public IPotion {
    public:
        PoisonPotion();
        ~PoisonPotion();

        int getAmount() const override;
        enum Type getType() const override;

    private:
        int _health;
        enum Type _type;
};

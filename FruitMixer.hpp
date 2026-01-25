#pragma once

#include "IFruitMixer.hpp"

class FruitMixer : public IFruitMixer {
    public:
        FruitMixer();
        FruitMixer(const FruitMixer &);
        ~FruitMixer();

        unsigned int mixFruits(FruitBox &box) const override;
        void setBlade(IBlade *blade) override;

    private:
        IBlade *_blade;
};

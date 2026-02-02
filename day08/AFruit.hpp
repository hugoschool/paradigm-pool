#pragma once

#include "IFruit.hpp"

class AFruit : public IFruit {
    public:
        AFruit();
        ~AFruit() = 0;

        unsigned int getVitamins() const override;
        std::string getName() const override;
        bool isPeeled() const override;
        void peel() override;
    protected:
        bool _peeled;
        unsigned int _vitamins;
        std::string _name;
};

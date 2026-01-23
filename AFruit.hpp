#pragma once

#include "IFruit.hpp"

class AFruit : public IFruit {
    public:
        virtual ~AFruit() = default;

        unsigned int getVitamins() const override;
        std::string getName() const override;
        bool isPeeled() const override;
        void peel() override;
    protected:
        unsigned int _vitamins;
        std::string _name;
        bool _peeled;
};

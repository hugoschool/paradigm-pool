#pragma once

#include "AFruit.hpp"

class ABerry : public AFruit {
    public:
        ABerry();
        ~ABerry() = 0;
        bool isPeeled() const override;
};

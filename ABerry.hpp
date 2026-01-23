#pragma once

#include "AFruit.hpp"

class ABerry : public AFruit {
    public:
        virtual ~ABerry() = default;
        bool isPeeled() const override;
};

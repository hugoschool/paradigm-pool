#pragma once

class IPotion {
    public:
        enum Type {
            Health,
            Power,
        };

        virtual ~IPotion() = default;
        virtual int getAmount() const = 0;
        virtual enum Type getType() const = 0;
};

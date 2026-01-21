#pragma once

#include "DroidMemory.hpp"
#include <string>

class Droid {
    public:
        Droid(Droid &droid);
        Droid(std::string id);
        ~Droid();

        std::string getId();
        std::string getId() const;
        void setId(std::string id);

        size_t getEnergy();
        size_t getEnergy() const;
        void setEnergy(size_t energy);

        size_t getAttack();
        size_t getAttack() const;
        size_t getToughness();
        size_t getToughness() const;

        std::string *getStatus();
        std::string *getStatus() const;
        void setStatus(std::string *status);

        DroidMemory *getBattleData();
        void setBattleData(DroidMemory *battleData);

        Droid &operator=(const Droid &rhs);
        bool operator==(const Droid &rhs);
        bool operator!=(const Droid &rhs);
        void operator<<(size_t &energy);
    private:
        std::string _id;
        size_t _energy;
        const size_t _attack;
        const size_t _toughness;
        std::string *_status;
        DroidMemory *_battleData;
};

std::ostream &operator<<(std::ostream &s, const Droid &d);

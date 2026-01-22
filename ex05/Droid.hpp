#pragma once

#include "DroidMemory.hpp"
#include <string>

class Droid {
    public:
        Droid(const Droid &droid);
        Droid(std::string id);
        ~Droid();

        std::string &getId();
        std::string const &getId() const;
        void setId(std::string const &id);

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
        DroidMemory *getBattleData() const;
        void setBattleData(DroidMemory *battleData);

        Droid &operator=(const Droid &rhs);
        bool operator==(const Droid &rhs) const;
        bool operator!=(const Droid &rhs) const;
        void operator<<(size_t &energy);
        bool operator()(const std::string *task, size_t exp);
        Droid &operator*();
    private:
        std::string _id;
        size_t _energy;
        const size_t _attack;
        const size_t _toughness;
        std::string *_status;
        DroidMemory *_battleData;
};

std::ostream &operator<<(std::ostream &s, const Droid &d);

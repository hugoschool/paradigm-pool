#pragma once

#include "Cyberfoundry.hpp"
#include "Cyberleader.hpp"
#include "Cyberman.hpp"

namespace Mondas {
    class Cyberlegion {
        public:
            Cyberlegion(unsigned int &energy);
            ~Cyberlegion();

            bool assimilate(Mondas::Human *human);
            Mondas::Cyberleader *getCyberleader();
            const Mondas::Cyberleader *getCyberleader() const;
            Mondas::Cyberman **getCybermen();
            const Mondas::Cyberman *const *getCybermen() const;
            unsigned int getSize() const;
            unsigned int getIq() const;
        private:
            unsigned int &_energy;
            Mondas::Cyberfoundry _foundry;
            Mondas::Cyberleader *_leader;
            Mondas::Human *_leader_human;
            Mondas::Cyberman **_cybermen;
            Mondas::Human **_humans;
            unsigned int _id;
            size_t _size;
    };
}

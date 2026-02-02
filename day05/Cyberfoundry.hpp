#pragma once

#include "Cyberleader.hpp"
#include "Cyberman.hpp"
#include "Human.hpp"

namespace Mondas {
    class Cyberfoundry {
        public:
            Cyberfoundry(unsigned int &energy);
            ~Cyberfoundry();

            Mondas::Cyberman *buildCyberman(Mondas::Human &);
            Mondas::Cyberleader *buildCyberleader(Mondas::Human &);
            void recycle(Mondas::Cyberman *&);
            void recycle(Mondas::Cyberleader *&);
        private:
            unsigned int &_energy;
    };
}

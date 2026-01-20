#pragma once

#include "Cyberman.hpp"
#include "Human.hpp"

namespace Mondas {
    class Cyberleader {
        public:
            Cyberleader(Mondas::Human &human);
            ~Cyberleader();

            Mondas::Human &getHuman();
            std::string getLeet() const;
            void upgrade(Mondas::Human &human);
            void upgrade(Mondas::Cyberman &cyberman);
            void upgrade(Mondas::Cyberman::Inhibitor &inhibitor);
        private:
            Mondas::Human &_human;
            std::string _leeted;
            bool verifyInhibitor();
    };
}

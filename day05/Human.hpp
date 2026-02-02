#pragma once

#include "Cyberman.hpp"
#include <string>

namespace Mondas {
    class Human {
        public:
            Human(std::string name, Mondas::Cyberman::Inhibitor *inhibitor);
            Human(std::string name, unsigned int iq = 192, Mondas::Cyberman::Inhibitor *inhibitor = nullptr);
            ~Human();

            void think() const;

            std::string getName() const;
            unsigned int getIq() const;
            void setIq(unsigned int iq);
            Mondas::Cyberman::Inhibitor *getInhibitor();
            const Mondas::Cyberman::Inhibitor* getInhibitor() const;
            void setInhibitor(Mondas::Cyberman::Inhibitor *inhibitor);
            std::string l33tifier(std::string str);
        private:
            const std::string _name;
            unsigned int _iq;
            Mondas::Cyberman::Inhibitor *_inhibitor;
    };
}

#pragma once

#include <string>

namespace Mondas {
    class Human;

    class Cyberman {
        public:
            class Inhibitor {
                public:
                    Inhibitor();
                    bool get() const;
                    void set(bool value);
                private:
                    bool _value;
            };

            Cyberman(Mondas::Human &human);
            ~Cyberman();

            Mondas::Human& getHuman();
            const Mondas::Human& getHuman() const;
            void think() const;
            unsigned int getIq() const;
        private:
            Mondas::Human &_human;
            std::string _leeted;
            std::string l33tifier(std::string str);
    };
}

#include "Human.hpp"

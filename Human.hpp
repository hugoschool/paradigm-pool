#pragma once

#include <string>

namespace Mondas {
    class Human {
        public:
            Human(std::string name, unsigned int iq = 192);
            ~Human();

            void think() const;

            std::string getName() const;
            unsigned int getIq() const;
            void setIq(unsigned int iq);
        private:
            const std::string _name;
            unsigned int _iq;
    };
}

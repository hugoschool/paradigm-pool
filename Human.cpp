#include <iostream>
#include "Human.hpp"

Mondas::Human::Human(std::string name, unsigned int iq) : _name(name), _iq(iq)
{
    std::cout << _name << ": I must save Mondas with my IQ of " << _iq << "." << std::endl;
}

Mondas::Human::~Human()
{
    std::cout << _name << ": I failed to save my world..." << std::endl;
}

std::string Mondas::Human::getName() const
{
    return _name;
}

unsigned int Mondas::Human::getIq() const
{
    return _iq;
}

void Mondas::Human::setIq(const unsigned int iq)
{
    if (iq <= _iq) {
        return;
    }
    _iq = iq;
    std::cout << _name << ": My IQ is now " << _iq << "." << std::endl;
}

// TODO: perhaps replace uppercase needed when subject is corrected...
void Mondas::Human::think() const
{
    std::cout << _name << ": think, think, think..." << std::endl;
}

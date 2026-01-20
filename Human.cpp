#include <iostream>
#include "Human.hpp"
#include "Cyberman.hpp"

// TODO: not sure about the repetition...
Mondas::Human::Human(std::string name, Mondas::Cyberman::Inhibitor *inhibitor)
    : _name(name), _iq(192), _inhibitor(inhibitor)
{
    std::cout << _name << ": I must save Mondas with my IQ of " << _iq << "." << std::endl;
}

Mondas::Human::Human(std::string name, unsigned int iq, Mondas::Cyberman::Inhibitor *inhibitor)
    : _name(name), _iq(iq), _inhibitor(inhibitor)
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

void Mondas::Human::think() const
{
    std::cout << _name << ": Think, think, think..." << std::endl;
}

Mondas::Cyberman::Inhibitor *Mondas::Human::getInhibitor()
{
    return _inhibitor;
}

const Mondas::Cyberman::Inhibitor *Mondas::Human::getInhibitor() const
{
    return _inhibitor;
}

void Mondas::Human::setInhibitor(Mondas::Cyberman::Inhibitor *inhibitor)
{
    _inhibitor = inhibitor;
}

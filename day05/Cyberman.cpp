#include <iostream>
#include "Human.hpp"
#include "Cyberman.hpp"

Mondas::Cyberman::Cyberman(Mondas::Human &human) : _human(human)
{
    _leeted = human.l33tifier(human.getName());
    std::cout << _leeted << ": Unit activated." << std::endl;
}

Mondas::Cyberman::~Cyberman()
{
    std::cout << _leeted << ": Unit deactivated." << std::endl;
}

Mondas::Human& Mondas::Cyberman::getHuman()
{
    return _human;
}

const Mondas::Human& Mondas::Cyberman::getHuman() const
{
    return _human;
}

void Mondas::Cyberman::think() const
{
    Mondas::Cyberman::Inhibitor *inhibitor = _human.getInhibitor();

    if (inhibitor && inhibitor->get()) {
        std::cout << _leeted << ": Computation in progress." << std::endl;
    } else {
        std::cout << _leeted << ": Pain, pain, pain..." << std::endl;
    }
}

Mondas::Cyberman::Inhibitor::Inhibitor() : _value(false)
{
}

bool Mondas::Cyberman::Inhibitor::get() const
{
    return _value;
}

void Mondas::Cyberman::Inhibitor::set(bool value)
{
    _value = value;
}

unsigned int Mondas::Cyberman::getIq() const
{
    return _human.getIq();
}

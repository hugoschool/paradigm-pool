#include <iostream>
#include "Human.hpp"
#include "Cyberman.hpp"

Mondas::Cyberman::Cyberman(Mondas::Human &human) : _human(human)
{
    _leeted = l33tifier(human.getName());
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

// absolute cinema
std::string Mondas::Cyberman::l33tifier(std::string str)
{
    std::string leeted;

    for (size_t i = 0; i < str.length(); i++) {
        switch (str[i]) {
            case 'a':
            case 'A':
                leeted += '4';
                break;
            case 'b':
            case 'B':
                leeted += '8';
                break;
            case 'e':
            case 'E':
                leeted += '3';
                break;
            case 'g':
            case 'G':
                leeted += '6';
                break;
            case 'i':
            case 'I':
            case 'l':
            case 'L':
                leeted += '1';
                break;
            case 'o':
            case 'O':
                leeted += '0';
                break;
            case 'r':
            case 'R':
                leeted += '2';
                break;
            case 's':
            case 'S':
                leeted += '5';
                break;
            case 't':
            case 'T':
            case 'y':
            case 'Y':
                leeted += '7';
                break;
            case ' ':
                leeted += '_';
                break;
            default:
                leeted += str[i];
        }
    }
    return leeted;
}

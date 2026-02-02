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
    if (_inhibitor == nullptr) {
        _inhibitor = inhibitor;
    }
}

// absolute cinema
std::string Mondas::Human::l33tifier(std::string str)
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

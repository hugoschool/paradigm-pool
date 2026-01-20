#include <iostream>
#include "Cyberfoundry.hpp"
#include "Cyberleader.hpp"
#include "Cyberman.hpp"

Mondas::Cyberfoundry::Cyberfoundry(unsigned int energy) : _energy(energy)
{
    std::cout << "A new Cyberfoundry has opened." << std::endl;
}

Mondas::Cyberfoundry::~Cyberfoundry()
{
    std::cout << "A Cyberfoundry has closed." << std::endl;
}

Mondas::Cyberman *Mondas::Cyberfoundry::buildCyberman(Mondas::Human &human)
{
    unsigned int iq = human.getIq();

    if (iq + 50 > _energy) {
        std::cout << "Not enough energy to build a new Cyberman." << std::endl;
        return nullptr;
    }

    _energy -= iq + 50;
    std::cout << "Building a new Cyberman from '" << human.getName() << "'." << std::endl;
    return new Mondas::Cyberman(human);
}

Mondas::Cyberleader *Mondas::Cyberfoundry::buildCyberleader(Mondas::Human &human)
{
    unsigned int iq = human.getIq();

    if ((2 * iq) + 150 > _energy) {
        std::cout << "Not enough energy to build a new Cyberleader." << std::endl;
        return nullptr;
    }

    _energy -= (2 * iq) + 150;
    std::cout << "Building a new Cyberleader from '" << human.getName() << "'." << std::endl;
    return new Mondas::Cyberleader(human);
}

void Mondas::Cyberfoundry::recycle(Mondas::Cyberman *&cyberman)
{
    if (cyberman == nullptr) {
        std::cout << "Nothing to recycle." << std::endl;
        return;
    }
    _energy += 50;
    std::cout << "Recycling Cyberman '" << cyberman->getHuman().l33tifier(cyberman->getHuman().getName()) << "'." << std::endl;
    delete cyberman;
    cyberman = nullptr;
}

void Mondas::Cyberfoundry::recycle(Mondas::Cyberleader *&cyberleader)
{
    if (cyberleader == nullptr) {
        std::cout << "Nothing to recycle." << std::endl;
        return;
    }
    _energy += 150;
    std::cout << "Recycling Cyberleader '" << cyberleader->getLeet() << "'." << std::endl;
    delete cyberleader;
    cyberleader = nullptr;
}

#include <iostream>
#include "Cyberlegion.hpp"
#include "Cyberman.hpp"

Mondas::Cyberlegion::Cyberlegion(unsigned int &energy)
    : _energy(energy), _foundry(_energy), _size(0)
{
    static unsigned int id = 1;
    _leader = nullptr;
    _leader_human = nullptr;
    _cybermen = nullptr;
    _humans = nullptr;
    _id = id;

    std::cout << "Cyberlegion #" << _id << ": Humanity will be upgraded." << std::endl;
    id++;
}

Mondas::Cyberlegion::~Cyberlegion()
{
    std::cout << "Cyberlegion #" << _id << ": Impossible, we can't fail." << std::endl;

    if (_leader) {
        if (_leader->getHuman().getInhibitor()) {
            delete _leader->getHuman().getInhibitor();
        }
        delete _leader;
        delete _leader_human;
    }

    if (_cybermen) {
        for (size_t i = 0; i < _size; i++) {
            if (_cybermen[i]->getHuman().getInhibitor()) {
                delete _cybermen[i]->getHuman().getInhibitor();
            }
            delete _cybermen[i];
            delete _humans[i];
        }
        delete [] _humans;
        delete [] _cybermen;
    }
}

bool Mondas::Cyberlegion::assimilate(Mondas::Human *human)
{
    if (!human)
        return false;
    const std::string leeted = human->l33tifier(human->getName());

    if (!_leader) {
        _leader = _foundry.buildCyberleader(*human);

        if (!_leader) {
            std::cout << "Cyberlegion #" << _id << ": '" << human->getName() << "' can't be assimilated. '" << human->getName() << "' will be deleted." << std::endl;
            delete human;
            return false;
        }

        _leader_human = human;
        std::cout << "Cyberlegion #" << _id << ": '" << leeted << "' is now our Cyberleader." << std::endl;
    } else {
        Mondas::Cyberman *cyberman = _foundry.buildCyberman(*human);

        if (!cyberman) {
            std::cout << "Cyberlegion #" << _id << ": '" << human->getName() << "' can't be assimilated. '" << human->getName() << "' will be deleted." << std::endl;
            delete human;
            return false;
        }

        _leader->upgrade(*cyberman);
        Mondas::Cyberman **cybermen = new Mondas::Cyberman *[_size + 1];
        Mondas::Human **humans = new Mondas::Human *[_size + 1];

        size_t i = 0;
        for (; i < _size; i++) {
            cybermen[i] = _cybermen[i];
        }
        cybermen[i] = cyberman;
        delete [] _cybermen;

        i = 0;
        for (; i < _size; i++) {
            humans[i] = _humans[i];
        }
        humans[i] = human;
        delete [] _humans;
        _size++;

        _cybermen = cybermen;
        _humans = humans;
        std::cout << "Cyberlegion #" << _id << ": '" << leeted << "' has joined our Cyberlegion." << std::endl;
    }
    return true;
}

Mondas::Cyberleader *Mondas::Cyberlegion::getCyberleader()
{
    return _leader;
}

const Mondas::Cyberleader *Mondas::Cyberlegion::getCyberleader() const
{
    return _leader;
}

Mondas::Cyberman **Mondas::Cyberlegion::getCybermen()
{
    return _cybermen;
}

const Mondas::Cyberman *const *Mondas::Cyberlegion::getCybermen() const
{
    return _cybermen;
}

unsigned int Mondas::Cyberlegion::getSize() const
{
    return _size;
}

unsigned int Mondas::Cyberlegion::getIq() const
{
    unsigned int iq = 0;

    if (_leader)
        iq += _leader->getHuman().getIq();
    for (size_t i = 0; i < _size; i++) {
        iq += _cybermen[i]->getIq();
    }
    return iq;
}

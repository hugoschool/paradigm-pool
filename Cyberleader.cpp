#include <iostream>
#include "Cyberleader.hpp"
#include "Cyberman.hpp"
#include "Human.hpp"

Mondas::Cyberleader::Cyberleader(Mondas::Human &human) : _human(human)
{
    _leeted = _human.l33tifier(_human.getName());
    std::cout << _leeted << ": Master unit activated." << std::endl;
}

Mondas::Cyberleader::~Cyberleader()
{
    std::cout << _leeted << ": Master unit deactivated." << std::endl;
}

bool Mondas::Cyberleader::verifyInhibitor()
{
    Mondas::Cyberman::Inhibitor *inhibitor = _human.getInhibitor();

    if (!inhibitor || !inhibitor->get()) {
        std::cout << _leeted << ": Pain, pain, pain..." << std::endl;
        return false;
    }
    return true;
}

void Mondas::Cyberleader::upgrade(Mondas::Human &human)
{
    if (!verifyInhibitor())
        return;
    std::cout << _leeted << ": Upgrading human '" << human.getName() << "'." << std::endl;
    human.setIq(human.getIq() * 2);
    std::cout << "IQ of unit doubled, increased to " << human.getIq() << "." << std::endl;
    if (!human.getInhibitor()) {
        std::cout << "No inhibitor installed." << std::endl;
    } else {
        upgrade(*human.getInhibitor());
    }
}

void Mondas::Cyberleader::upgrade(Mondas::Cyberman &cyberman)
{
    if (!verifyInhibitor())
        return;

    std::string leetedCyberman = cyberman.getHuman().l33tifier(cyberman.getHuman().getName());
    std::cout << _leeted << ": Upgrading unit '" << leetedCyberman << "'." << std::endl;
    upgrade(cyberman.getHuman());
}

void Mondas::Cyberleader::upgrade(Mondas::Cyberman::Inhibitor &inhibitor)
{
    if (!verifyInhibitor())
        return;
    if (inhibitor.get()) {
        std::cout << _leeted << ": Inhibitor already activated." << std::endl;
    } else {
        std::cout << _leeted << ": Activating inhibitor." << std::endl;
        inhibitor.set(true);
    }
}

std::string Mondas::Cyberleader::getLeet() const
{
    return _leeted;
}

Mondas::Human &Mondas::Cyberleader::getHuman()
{
    return _human;
}

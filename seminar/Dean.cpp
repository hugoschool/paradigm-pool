#include <fstream>
#include <iostream>
#include "Dean.hpp"
#include "Student.hpp"

Dean::Dean(std::string name) : _name(name), _isWorking(false)
{
    std::cout << "Dean " << _name << ": I'm Dean " << _name << "! How do you do, fellow kids?" << std::endl;
}

Dean::~Dean()
{
    std::cout << "Dean " << _name << ": Time to go home." << std::endl;
}

void Dean::teachStudent(Student *student, std::string lesson)
{
    if (student->learn(lesson)) {
        return;
    }

    std::cout << "Dean " << _name << ": All work and no play makes " << student->getName() << " a dull student." << std::endl;

    const std::string drinks[] = {
        "Cristaline",
        "Monster",
        "Evian",
        "Red Bull",
        "Sierra Springs"
    };

    std::string filename(student->getName() + ".drink");
    std::ofstream file(filename);
    std::string random_drink(drinks[std::rand() % 5]);

    file << random_drink;

    file.close();
}

void Dean::timeCheck()
{
    if (!_isWorking) {
        std::cout << "Dean " << _name << ": Where is everyone?" << std::endl;
    } else {
        std::cout << "Dean " << _name << ": Don't forget to close the windows when you leave." << std::endl;
    }
    _isWorking = !_isWorking;
}

std::string Dean::getName()
{
    return _name;
}

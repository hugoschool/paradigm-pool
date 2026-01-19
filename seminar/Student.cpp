#include <iostream>
#include "Student.hpp"

Student::Student(std::string name) : _name(name), _energy_points(100)
{
    std::cout << "Student " << _name << ": I'm ready to learn C++." << std::endl;
}

Student::~Student()
{
    std::cout << "Student " << _name << ": Wow, much learning today, very smart, such C++." << std::endl;
}

bool Student::learn(std::string text)
{
    bool value = true;
    std::string replaced(text);
    std::string to_be_replaced("C++");

    if (_energy_points < 42) {
        value = false;
        while (replaced.find(to_be_replaced) != replaced.npos) {
            replaced.replace(replaced.find(to_be_replaced), to_be_replaced.size(), "shit");
        }
    } else {
        _energy_points = _energy_points - 42;
    }

    std::cout << "Student " << _name << ": " << replaced << std::endl;
    return value;
}

void Student::_add_energy_points(int amount)
{
    if ((_energy_points + amount) > 100) {
        _energy_points = (_energy_points + amount) - std::abs(100 - (_energy_points + amount));
    } else {
        _energy_points = _energy_points + amount;
    }
}

void Student::drink(std::string drink)
{
    std::string text;

    if (drink == "Red Bull") {
        text = "Red Bull gives you wings!";
        _add_energy_points(32);
    } else if (drink == "Monster") {
        text = "Unleash The Beast!";
        _add_energy_points(64);
    } else {
        text = "ah, yes... enslaved moisture.";
        _add_energy_points(1);
    }

    std::cout << "Student " << _name << ": " << text << std::endl;
}

std::string Student::getName()
{
    return _name;
}

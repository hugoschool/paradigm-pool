#pragma once

#include <string>

class Student {
    public:
        std::string _name;
        int _energy_points;

        Student(std::string name);
        ~Student();

        bool learn(std::string text);
        void drink(std::string drink);
        std::string getName();

    private:
        void _add_energy_points(int amount);
};

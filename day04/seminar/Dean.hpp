#pragma once
#include <string>
#include "Student.hpp"

class Dean {
    public:
        std::string _name;
        bool _isWorking;
        Dean(std::string name);
        ~Dean();

        void teachStudent(Student *student, std::string lesson);
        void timeCheck();
        std::string getName();
};

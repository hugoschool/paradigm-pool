#pragma once
#include "Student.hpp"

class Assistant {
    public:
        int _id;
        bool _isWorking;

        Assistant(int id);
        ~Assistant();

        void giveDrink(Student *student, std::string drink);
        std::string readDrink(std::string student_name);
        void helpStudent(Student *student);
        void timeCheck();
        int getId();
};

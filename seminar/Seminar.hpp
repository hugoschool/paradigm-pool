#pragma once

#include "Assistant.hpp"
#include "Dean.hpp"
#include "Student.hpp"
#include <array>

class Seminar {
    public:
        Seminar();
        ~Seminar();
        void run();
        void addAssistant(Assistant *assistant);
        void addDean(Dean *dean);
        void addStudent(Student *student);

    private:
        std::array<Assistant *, 2> _assistants;
        Dean *_dean;
        std::array<Student *, 5> _students;
};

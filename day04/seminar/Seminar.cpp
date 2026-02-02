#include <algorithm>
#include <iostream>
#include "Seminar.hpp"
#include "Assistant.hpp"

Seminar::Seminar() : _assistants(), _dean(nullptr), _students()
{
}

Seminar::~Seminar()
{
}

void Seminar::run()
{
    bool emptyAssistants = true;
    bool emptyStudents = true;

    for (int i = 0; i < _assistants.size(); i++) {
        if (_assistants[i]) {
            emptyAssistants = false;
            break;
        }
    }

    for (int i = 0; i < _students.size(); i++) {
        if (_students[i]) {
            emptyStudents = false;
            break;
        }
    }

    if (_dean == nullptr || emptyAssistants || emptyStudents) {
        std::cout << "Seminar: A C++ seminar needs at least one Dean of Studies, one Assistant and one Student." << std::endl;
        return;
    }

    std::cout << "Seminar: Begining 6th day of seminar." << std::endl;
    std::cout << "Dean of Studies: " << _dean->getName() << std::endl;

    std::cout << "Teaching assistants: ";
    for (int i = 0; i < _assistants.size(); i++) {
        if (!_assistants[i])
            continue;
        std::cout << _assistants[i]->getId();
        if (i == (_assistants.size() - 1)) {
            std::cout << std::endl;
        } else {
            std::cout << ", ";
        }
    }

    std::cout << "Students: ";
    for (int i = 0; i < _students.size(); i++) {
        if (!_students[i])
            continue;
        std::cout << _students[i]->getName();
        if (i == (_students.size() - 1)) {
            std::cout << std::endl;
        } else {
            std::cout << ", ";
        }
    }

    _dean->timeCheck();
    for (Assistant *assistant : _assistants) {
        if (!assistant)
            continue;
        assistant->timeCheck();
    }

    int current_assistant = 0;
    // uhh is this good enough?
    for (int i = 0; i < 5; i++) {
        for (Student *student : _students) {
            if (!student)
                continue;
            _dean->teachStudent(student, "I'm learning C++!");
            _assistants[current_assistant]->helpStudent(student);

            int next_assistant = (current_assistant + 1) % _assistants.size();
            if (_assistants[next_assistant])
                current_assistant = next_assistant;
        }
    }

    _dean->timeCheck();
    for (Assistant *assistant : _assistants) {
        if (!assistant)
            continue;
        assistant->timeCheck();
    }
}

// whole function is yucky actually but whatever
void Seminar::addAssistant(Assistant *assistant)
{
    if (std::find(_assistants.begin(), _assistants.end(), assistant) != _assistants.end()) {
        std::cout << "Seminar: Assistant " << assistant->getId() << " is already registered." << std::endl;
        return;
    }

    bool isFilled = true;
    for (int i = 0; i < _assistants.size(); i++) {
        if (_assistants[i] == nullptr) {
            isFilled = false;
            break;
        }
    }
    if (isFilled) {
        std::cout << "Seminar: There is only room for two Teaching Assistants." << std::endl;
        return;
    }

    for (int i = 0; i < _assistants.max_size(); i++) {
        if (_assistants[i] == nullptr) {
            _assistants[i] = assistant;
            break;
        }
    }
    std::cout << "Seminar: Assistant " << assistant->getId() << " joined the pedagogical team." << std::endl;
}

void Seminar::addDean(Dean *dean)
{
    if (_dean == nullptr) {
        std::cout << "Seminar: Dean " << dean->getName() << " is here." << std::endl;
        _dean = dean;
    } else {
        std::cout << "Seminar: There can only be one Dean of Studies." << std::endl;
    }
}

void Seminar::addStudent(Student *student)
{
    if (std::find(_students.begin(), _students.end(), student) != _students.end()) {
        std::cout << "Seminar: Student " << student->getName() << " is already registered." << std::endl;
        return;
    }

    bool isFilled = true;
    for (int i = 0; i < _students.size(); i++) {
        if (_students[i] == nullptr) {
            isFilled = false;
            break;
        }
    }
    if (isFilled) {
        std::cout << "Seminar: There is only room for five Students." << std::endl;
        return;
    }

    for (int i = 0; i < _students.max_size(); i++) {
        if (_students[i] == nullptr) {
            _students[i] = student;
            break;
        }
    }
    std::cout << "Seminar: Student " << student->getName() << " joined the seminar." << std::endl;
}

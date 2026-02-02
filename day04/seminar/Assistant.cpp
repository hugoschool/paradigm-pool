#include <fstream>
#include <iostream>
#include <string>
#include "Assistant.hpp"
#include "Student.hpp"

Assistant::Assistant(int id) : _id(id), _isWorking(false)
{
    std::cout << "Assistant " << _id << ": 'morning everyone *sip coffee*" << std::endl;
}

Assistant::~Assistant() {
    std::cout << "Assistant " << _id << ": see you tomorrow at 9.00 *sip coffee*" << std::endl;
}

void Assistant::giveDrink(Student *student, std::string drink)
{
    std::cout << "Assistant " << _id << ": drink this, " << student->getName() << " *sip coffee*" << std::endl;
    student->drink(drink);
}

std::string Assistant::readDrink(std::string student_name)
{
    std::string filename(student_name + ".drink");
    std::ifstream file;
    std::string drink;

    file.open(filename);
    if (!file.is_open()) {
        return "";
    }
    std::getline(file, drink);
    std::cout << "Assistant " << _id << ": " << student_name << " needs a " << drink << " *sip coffee*" << std::endl;
    file.close();
    std::remove(filename.c_str());
    return drink;
}

void Assistant::helpStudent(Student *student)
{
    const std::string studentName = student->getName();
    const std::string drink = readDrink(studentName);

    if (drink == "") {
        std::cout << "Assistant " << _id << ": " << studentName << " seems fine *sip coffee*" << std::endl;
    } else {
        giveDrink(student, drink);
    }
}

void Assistant::timeCheck()
{
    if (!_isWorking) {
        std::cout << "Assistant " << _id << ": Time to teach some serious business *sip coffee*" << std::endl;
    } else {
        std::cout << "Assistant " << _id << ": Enough teaching for today *sip coffee*" << std::endl;
    }
    _isWorking = !_isWorking;
}

int Assistant::getId()
{
    return _id;
}

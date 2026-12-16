#include "StudentCard.h"

StudentCard::StudentCard(const Student& student) : _student_name(student.name) {};
//The constructor takes a student as input and the card keeps its own copy of the name.

void StudentCard::print() const {
    std::cout << "This card belongs to " << _student_name << std::endl;
};

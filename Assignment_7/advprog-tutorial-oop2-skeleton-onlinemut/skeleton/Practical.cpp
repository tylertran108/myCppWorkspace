#include <iostream>
#include <string>

#include "Practical.h"

// TODO: Implement constructor and describe()
Practical::Practical(std::string id, const std::size_t numWorksheets) : Course(id), _num_worksheets(numWorksheets){
    std::cout << "Constructing the Practical " << _id << std::endl;
};

void Practical::describe() const{
    std::cout << "The practical of " << _id << " has " << _num_worksheets << " worksheets" << std::endl;
}

std::string Practical::type() const {
      std::cout << "The course with Course ID " << _id << " is a Practical Course" << std::endl;
return "Practical";
    }
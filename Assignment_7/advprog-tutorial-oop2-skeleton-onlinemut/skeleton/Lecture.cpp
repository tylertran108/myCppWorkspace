#include <iostream>
#include <string>

#include "Lecture.h"

Lecture::Lecture(std::string id, std::string exam_date)
    : Course(id), _exam_date(exam_date) {
  std::cout << "Constructing the lecture " << _id << std::endl;
}

// TODO: Add describe()
void Lecture::describe() const {
   std::cout << "The lecture of " << _id << " has exam date on " << _exam_date << std::endl;
}

std::string Lecture::type() const {
  std::cout << "The course with Course ID " << _id << " is a Lecture Course" << std::endl;
  return "Lecture";
}
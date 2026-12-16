#ifndef STUDENTCARD_H
#define STUDENTCARD_H

#include <iostream>
#include <string>

#include "Student.h"

class StudentCard {
  // TODO
  private:
    std::string _student_name;
    
  public:
  StudentCard(const Student& student);

  void print() const;
  
};

#endif
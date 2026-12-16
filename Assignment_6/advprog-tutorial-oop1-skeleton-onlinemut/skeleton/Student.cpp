#include "Student.h"
#include <iostream>
#include <string>
#include <vector>



  Student::Student (const std::string studentName, const std::string regN) : name(studentName), regNum(regN) {
  std::cout << "Hi! My name is " << name << " and my registration number is "
            << regNum << ".\n";  
};

  void Student::register_for(const Course& course){
    courseVec.push_back(course);
    std::cout << "I am taking " << course.get_id()
            << " this semester! :-D\n";
  };

  void Student::list_courses() const{
    std::cout << name << " is taking these courses this semester:";
    for (const Course& course : courseVec)
    {
        std::cout << course.get_id() << std::endl;
    }
  };

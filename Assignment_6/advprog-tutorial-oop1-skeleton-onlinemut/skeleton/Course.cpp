#include "Course.h"
#include <iostream>


Course::Course(const std::string& id, CourseType type) : courseId(id), courseType(type)  {
  //& lets a function work with an existing object without copying it.
  std::cout << "Constructing the course " << courseId << '\n';
};

std::string Course::get_id () const{ //trailing const lets you call it on a constant course
    return courseId;
  };

CourseType Course::get_courseType() const{
    return courseType;
  };



// TODO
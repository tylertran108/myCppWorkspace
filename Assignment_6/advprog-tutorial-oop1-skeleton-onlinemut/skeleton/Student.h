#ifndef STUDENT_H
#define STUDENT_H

#include "Course.h"
#include <string>
#include <vector>
#include <array>



class Student {
  // TODO
  friend class  StudentCard; //his gives StudentCard access to the private name field while keeping it out of Student’s public interface.

  private:
  std::string name;
  const std::string regNum;
  std::vector<Course> courseVec;

  public:
  Student (const std::string studentName, const std::string regN);
  void register_for(const Course& course);
  //Course& means course refers to the caller’s Course object.
  //const means the function can read that object through course.
  void list_courses() const;
};


#endif // STUDENT_H
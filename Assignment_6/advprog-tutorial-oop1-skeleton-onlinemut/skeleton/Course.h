#ifndef COURSE_H
#define COURSE_H

#include <string>

// TODO

enum class CourseType{
    Lecture,
    Seminar,
    Practical
  };

class Course {
  private:
  std::string courseId;
  CourseType courseType;

  public:
  Course(const std::string& id, CourseType type);

  std::string get_id () const;

  CourseType get_courseType() const;

};


#endif // COURSE_Η
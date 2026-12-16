#ifndef COURSE_H
#define COURSE_H

#include <string>

// TODO: Remove CourseType from everywhere after implementing concrete types
//enum class CourseType { Lecture, Seminar, Practical };



class Course {
protected:
  std::string _id;
  //CourseType _type;

public:
  Course(std::string);

  std::string id() const;

  virtual std::string type() const = 0;

  // TODO: Add describe()
  virtual void describe() const = 0;

  // TODO: Declare the destructor as virtual (why?)
  //The virtual destructor makes destruction through a base pointer work correctly, 
  //for example when a std::unique_ptr<Course> owns a Lecture
  virtual ~Course() = default;
};

#endif // COURSE_Η

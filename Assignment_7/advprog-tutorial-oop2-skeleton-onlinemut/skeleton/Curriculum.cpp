#include "Curriculum.h"
#include "Course.h"
#include "Lecture.h"
#include "Practical.h"
#include <algorithm>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <vector>

// TODO: Implement the constructor
Curriculum::Curriculum () {
    _available_courses.push_back(std::make_shared<Lecture>("IN1503","startdate 21.10.2026"));
    _available_courses.push_back(std::make_shared<Practical>("IN2186", 5));

print_courses();
}

// TODO: Implement print_courses()
void Curriculum::print_courses() const {//loop through the list of courses and print the id and type using method from Course class 
//here pointers in vector _available_courses pointing toward address of the Course object
for (const auto& course : _available_courses)
{
std::cout << course->id() << " - " << course->type() << std::endl;
}
}

// TODO: Implement request(std::string id) (the linker will complain till you do that)
std::shared_ptr<const Course> Curriculum::request(std::string id) const {
for (const std::shared_ptr course : _available_courses) {
    if (id == course -> Course::id())
    {
        std::cout << "There is a course matched the id " << course->Course::id() << std::endl;     
    return course;
    }
    else
    {
        throw std::runtime_error ("There is no cources matched the id " + course->Course::id());
    }  
}
}
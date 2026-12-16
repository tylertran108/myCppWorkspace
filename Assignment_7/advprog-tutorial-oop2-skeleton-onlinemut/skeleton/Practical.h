#ifndef PRACTICAL_H
#define PRACTICAL_H

#include "Course.h"
#include <cstddef>

class Practical : public Course {
private:
  const std::size_t _num_worksheets;

public:
  // TODO: Add constructor and describe()
  Practical(std::string id, const std::size_t numWorksheets);
  
  void describe() const override;

  std::string type() const override;
  
};

#endif // PRACTICAL_H
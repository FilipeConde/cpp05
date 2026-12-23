#include "Bureaucrat.hpp"
#include <iostream>

int main(){

  // [x] increment
  // [x] decrement
  // [x] getter and setter
  // [ ] throw error
  // [ ] insertion operator override (<<)
  
  Bureaucrat b;
  b.setName("Zé");
  b.setGrade(13);
  std::cout << "Name should be \"Zé\": "
            << b.getName()
            << std::endl;
  std::cout << "Grade should be \"13\": "
            << b.getGrade()
            << std::endl;

  b.incrementGrade();
  std::cout << "Grade should be \"12\": "
            << b.getGrade()
            << std::endl;
  
  b.decrementGrade();
  std::cout << "Grade should be \"13\": "
            << b.getGrade()
            << std::endl;
  return (0);
}
#include "Bureaucrat.hpp"
#include <iostream>

int main(){

  // [ ] increment
  // [ ] decrement
  // [ ] getter and setter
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
  return (0);
}
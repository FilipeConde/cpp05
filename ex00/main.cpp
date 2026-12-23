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
  std::cout << "Name should be \"Zé\": "
            << b.getName()
            << std::endl;
  return (0);
}
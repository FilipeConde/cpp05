#include "Bureaucrat.hpp"
#include <iostream>

int main(){
  
  try{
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

    std::cout << b << std::endl;
    
    b.setGrade(0);

    std::cout << b << std::endl;
  } catch (const std::exception &e){
    std::cout << e.what() << std::endl;
  }
  
  return (0);
}
#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name(""), _grade(150) {}

Bureaucrat::Bureaucrat(std::string &name, int &grade) {
    _name = name;
    _grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) 
    : _name(other._name), _grade(other._grade) {}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
    if(this != &other){
        _name = other._name;
        _grade = other._grade;
    }
    return (*this);
}

Bureaucrat::~Bureaucrat() {}

void Bureaucrat::setName(const std::string &name) {
    _name = name;
};

const std::string &Bureaucrat::getName() {
    return (_name);
};

void Bureaucrat::setGrade(const int &grade) {
    _grade = grade;
};

const int &Bureaucrat::getGrade() {
    return (_grade);
};

void Bureaucrat::incrementGrade() {
    _grade--;
};

void Bureaucrat::decrementGrade() {
    _grade++;
};

const char *Bureaucrat::GradeTooHighException::what() const throw() {
    return ("Grade is too high.");
};

const char *Bureaucrat::GradeTooLowException::what() const throw() {
    return ("Grade is too low.");
};

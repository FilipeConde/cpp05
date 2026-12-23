#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <iostream>

class Bureaucrat {
    public:
        Bureaucrat();
        Bureaucrat(std::string &name, int &grade);
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
        ~Bureaucrat();

        void setName(const std::string &name);
        const std::string &getName();

        void setGrade(const int &grade);
        const int &getGrade();

        void incrementGrade();
        void decrementGrade();

    private:
        std::string _name;
        int         _grade;
};

#endif
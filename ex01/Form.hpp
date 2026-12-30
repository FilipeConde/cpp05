#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <iostream>
#include <exception>

class Form {

    public:
        Form();
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form();

    private:
        const std::string _name;
        bool _isSigned;
        const int _gradeToSign;
        const int _gradeToExecute;

};

#endif

/*

[ ] canonical constructors and destructors
[x] const _name
[x] bool _isSigned
[x] const gradeToSign
[x] const gradeToExecute
[ ] errors (tooLow/tooHigh)
[ ] override insertion (<<) operator
[ ] beSigned(const Bureaucrat &b)
[ ] signForm() - on Bureaucrat

*/
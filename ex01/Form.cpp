#include "Form.hpp"
#include <string>
#include <iostream>
#include <exception>

    Form::Form() : _name(""),
                    _isSigned(false),
                    _gradeToSign(1),
                    _gradeToExecute(1) {};

    Form::Form(const Form &other) : _name(other._name),
                                    _isSigned(other._isSigned),
                                    _gradeToSign(other._gradeToSign),
                                    _gradeToExecute(other._gradeToExecute) {};

    // Form(const Form &other);
    // Form &operator=(const Form &other);
    // ~Form();

    // const std::string _name;
    // bool _isSigned;
    // const int gradeToSign;
    // const int gradeToExecute;

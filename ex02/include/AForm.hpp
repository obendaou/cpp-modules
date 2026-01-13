// AForm.hpp (C++98)
#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <exception>
#include <iostream>

class Bureaucrat; // forward

class AForm
{
public:
    class GradeTooHighException : public std::exception { public: const char* what() const throw(); };
    class GradeTooLowException : public std::exception { public: const char* what() const throw(); };
    class FormNotSignedException : public std::exception { public: const char* what() const throw(); };

    AForm(const std::string &name, int signGrade, int execGrade);
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);
    virtual ~AForm();

    const std::string &getName() const;
    bool isSigned() const;
    int getSignGrade() const;
    int getExecGrade() const;

    void beSigned(const Bureaucrat &b);

    // execute checks then calls action implemented by derived classes
    void execute(const Bureaucrat &executor) const;

    // derived classes implement this action
    virtual void executeAction() const = 0;

private:
    const std::string name_;
    bool isSigned_;
    const int signGrade_;
    const int execGrade_;
};

std::ostream &operator<<(std::ostream &os, const AForm &f);

#endif

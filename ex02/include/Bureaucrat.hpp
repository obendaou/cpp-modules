// ex02 Bureaucrat (C++98)
#ifndef EX02_BUREAUCRAT_HPP
#define EX02_BUREAUCRAT_HPP

#include <string>
#include <exception>
#include <iostream>

class AForm; // forward

class Bureaucrat
{
public:
    class GradeTooHighException : public std::exception { public: const char* what() const throw(); };
    class GradeTooLowException : public std::exception { public: const char* what() const throw(); };

    Bureaucrat(const std::string &name, int grade);
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat &operator=(const Bureaucrat &other);
    ~Bureaucrat();

    const std::string &getName() const;
    int getGrade() const;

    void increment();
    void decrement();

    void signForm(AForm &form) const;
    void executeForm(const AForm &form) const;

private:
    const std::string name_;
    int grade_;
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b);

#endif // EX02_BUREAUCRAT_HPP

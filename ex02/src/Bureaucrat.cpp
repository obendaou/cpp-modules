#include "../include/Bureaucrat.hpp"
#include "../include/AForm.hpp"

// Exceptions
const char* Bureaucrat::GradeTooHighException::what() const throw() { return "Grade too high"; }
const char* Bureaucrat::GradeTooLowException::what() const throw() { return "Grade too low"; }

Bureaucrat::Bureaucrat(const std::string &name, int grade)
    : name_(name), grade_(grade)
{
    if (grade_ < 1)
        throw GradeTooHighException();
    if (grade_ > 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
    : name_(other.name_), grade_(other.grade_)
{
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
        grade_ = other.grade_;
    return *this;
}

Bureaucrat::~Bureaucrat() {}

const std::string &Bureaucrat::getName() const { return name_; }
int Bureaucrat::getGrade() const { return grade_; }

void Bureaucrat::increment()
{
    if (grade_ - 1 < 1)
        throw GradeTooHighException();
    --grade_;
}

void Bureaucrat::decrement()
{
    if (grade_ + 1 > 150)
        throw GradeTooLowException();
    ++grade_;
}

void Bureaucrat::signForm(AForm &form) const
{
    try {
        form.beSigned(*this);
        std::cout << name_ << " signs " << form.getName() << std::endl;
    }
    catch (std::exception &e) {
        std::cout << name_ << " cannot sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(const AForm &form) const
{
    try {
        form.execute(*this);
        std::cout << name_ << " executed " << form.getName() << std::endl;
    }
    catch (std::exception &e) {
        std::cout << name_ << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
    }
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b)
{
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return os;
}

#include "../include/AForm.hpp"
#include "../include/Bureaucrat.hpp"

// Exceptions
const char* AForm::GradeTooHighException::what() const throw() { return "Grade too high"; }
const char* AForm::GradeTooLowException::what() const throw() { return "Grade too low"; }
const char* AForm::FormNotSignedException::what() const throw() { return "Form not signed"; }

AForm::AForm(const std::string &name, int signGrade, int execGrade)
    : name_(name), isSigned_(false), signGrade_(signGrade), execGrade_(execGrade)
{
    if (signGrade_ < 1 || execGrade_ < 1)
        throw GradeTooHighException();
    if (signGrade_ > 150 || execGrade_ > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
    : name_(other.name_), isSigned_(other.isSigned_), signGrade_(other.signGrade_), execGrade_(other.execGrade_)
{
}

AForm &AForm::operator=(const AForm &other)
{
    // name_, signGrade_, execGrade_ are const; only isSigned_ can be copied
    if (this != &other)
        isSigned_ = other.isSigned_;
    return *this;
}

AForm::~AForm() {}

const std::string &AForm::getName() const { return name_; }
bool AForm::isSigned() const { return isSigned_; }
int AForm::getSignGrade() const { return signGrade_; }
int AForm::getExecGrade() const { return execGrade_; }

void AForm::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() > signGrade_)
        throw GradeTooLowException();
    isSigned_ = true;
}

void AForm::execute(const Bureaucrat &executor) const
{
    if (!isSigned_)
        throw FormNotSignedException();
    if (executor.getGrade() > execGrade_)
        throw GradeTooLowException();
    // call concrete action
    executeAction();
}

std::ostream &operator<<(std::ostream &os, const AForm &f)
{
    os << "Form " << f.getName() << ", signed: " << (f.isSigned() ? "yes" : "no")
       << ", sign grade: " << f.getSignGrade() << ", exec grade: " << f.getExecGrade();
    return os;
}

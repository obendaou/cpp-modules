#include "Bureaucrat.hpp"
#include <sstream>

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade too high";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade too low";
}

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

Bureaucrat::Bureaucrat() : name_("default"), grade_(1) {}

Bureaucrat::~Bureaucrat()
{
}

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

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b)
{
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
	return os;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this != &other)
		grade_ = other.grade_;
	return (*this);
}

void Bureaucrat::signForm(AForm &form)
{
	if (form.get_signed())
	{
		std::cout << name_ << " couldn’t sign " << form.get_name() << " because it is already signed." << std::endl;
		return ;
	}
	try
	{
		form.beSigned(*this);
		std::cout << name_ << " signed " << form.get_name() << ".\n";
	}
	catch (std::exception &e)
	{
		std::cout << name_ << " couldn’t sign " << form.get_name() << " because " << e.what() << ".\n";
	}
}

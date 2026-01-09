#include "AForm.hpp"

AForm::AForm() : name_("default"), signed_(false), s_grade(150), e_grade(150){}

AForm::AForm(AForm &other) : name_(other.name_), signed_(other.signed_),
 						  s_grade(other.s_grade), e_grade(other.e_grade) {}

AForm::AForm(const std::string name, bool is_signed, int s_grade, int e_grade)
		  : name_(name), signed_(is_signed), s_grade(s_grade), e_grade(e_grade)
{
	if (s_grade < 1 || e_grade < 1)
		throw(GradeTooHighException());
	if (s_grade > 150 || e_grade > 150)
		throw(GradeTooLowException());
}


AForm::~AForm(){}

AForm &AForm::operator=(AForm &other)
{
	signed_ = other.signed_;
	return (*this);
}

std::string AForm::get_name()
{
	return (name_);
}

bool AForm::get_signed()
{
	return (signed_);
}

int AForm::get_sgrade()
{
	return (s_grade);
}

int AForm::get_egrade()
{
	return (e_grade);
}

void AForm::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= s_grade)
		signed_ = true;
	else
		throw(GradeTooLowException());
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return "Grade too high";
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return "Grade too low";
}

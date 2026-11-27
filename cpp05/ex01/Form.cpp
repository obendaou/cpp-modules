#include "Form.hpp"

Form::Form() : name_("default"), signed_(false), s_grade(150), e_grade(150){}

Form::Form(Form &other) : name_(other.name_), signed_(other.signed_),
 						  s_grade(other.s_grade), e_grade(other.e_grade) {}

Form::Form(const std::string name, bool is_signed, int s_grade, int e_grade)
		  : name_(name), signed_(is_signed), s_grade(s_grade), e_grade(e_grade)
{
	if (s_grade < 1 || e_grade < 1)
		throw(GradeTooHighException());
	if (s_grade > 150 || e_grade > 150)
		throw(GradeTooLowException());
}


Form::~Form(){}

Form &Form::operator=(Form &other)
{
	signed_ = other.signed_;
	return (*this);
}

std::string Form::get_name()
{
	return (name_);
}

bool Form::get_signed()
{
	return (signed_);
}

int Form::get_sgrade()
{
	return (s_grade);
}

int Form::get_egrade()
{
	return (e_grade);
}

void Form::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= s_grade)
		signed_ = true;
	else
		throw(GradeTooLowException());
}

const char *Form::GradeTooHighException::what() const throw()
{
	return "Grade too high";
}

const char *Form::GradeTooLowException::what() const throw()
{
	return "Grade too low";
}

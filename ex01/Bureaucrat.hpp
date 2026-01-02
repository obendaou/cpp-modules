#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <exception>
#include <iostream>
#include "Form.hpp"

class Form;

class Bureaucrat
{
	private:
		const std::string name_;
		int grade_;

	public:
		class GradeTooHighException : public std::exception
		{
			public:
				const char *what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				const char *what() const throw();
		};

		Bureaucrat(const std::string &name, int grade);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat();

		Bureaucrat &operator=(const Bureaucrat &other);

		~Bureaucrat();

		const std::string &getName() const;
		int getGrade() const;

		void increment();
		void decrement();

		void signForm(Form &form);
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b);

#endif

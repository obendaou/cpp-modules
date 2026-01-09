#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
	private:
		const std::string name_;
		bool signed_;
		const int s_grade;
		const int e_grade;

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

		AForm();
		AForm(AForm &other);
		AForm(std::string name, bool is_signed, int s_grade, int e_grade);
		~AForm();
		
		AForm &operator=(AForm &other);

		std::string get_name();
		bool get_signed();
		int get_sgrade();
		int get_egrade();

		void beSigned(Bureaucrat &bureaucrat);
};

#endif

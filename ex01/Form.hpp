#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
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

		Form();
		Form(Form &other);
		Form(std::string name, bool is_signed, int s_grade, int e_grade);
		~Form();
		
		Form &operator=(Form &other);

		std::string get_name();
		bool get_signed();
		int get_sgrade();
		int get_egrade();

		void beSigned(Bureaucrat &bureaucrat);
};

#endif

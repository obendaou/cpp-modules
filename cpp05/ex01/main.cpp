#include "Bureaucrat.hpp"

int main()
{
	Form form("name", false, 1, 150);
	Bureaucrat bureaucrat("Sofy", 2);

	bureaucrat.signForm(form);
}

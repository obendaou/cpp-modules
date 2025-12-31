#include <iostream>
#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat a("Alice", 2);
		std::cout << a << std::endl;
		a.increment();
		std::cout << "After increment: " << a << std::endl;

		a.increment();
	}
	catch (std::exception &e)
	{
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat b("Bob", 150);
		std::cout << b << std::endl;
		b.decrement();
	}
	catch (std::exception &e)
	{
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat c("Carol", 0);
		(void)c;
	}
	catch (std::exception &e)
	{
		std::cout << "Construction failed: " << e.what() << std::endl;
	}

	return 0;
}

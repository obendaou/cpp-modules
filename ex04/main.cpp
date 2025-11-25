#include <iostream>
#include <fstream>
#include "Replace.hpp"

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "Error: invalid number of arguments\n";
		return 1;
	}

	Replace replacer(av[1], av[2], av[3]);
	if (!replacer.process())
	{
		std::cerr << replacer.error() << std::endl;
		return 1;
	}

	return 0;
}
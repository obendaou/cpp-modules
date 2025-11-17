#include <iostream>
#include <cctype>

int main(int ac, char **av)
{
	std::string string;

	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return 1;
	}
	for (int i = 1; i < ac; i++)
	{
		string = av[i];
		for (int j = 0; j < (int)string.size(); j++)
			std::cout << (char)std::toupper(string[j]);
	}
	std::cout << "\n";
	return 0;
}
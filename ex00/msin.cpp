#include <iostream>
#include <cctype>

int main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return 0;
	}
	for (int i = 1; i < ac; i++)
	{
		for (int j = 0; av[i][j] != 0; j++)
		{
			if (islower(av[i][j]))
				av[i][j] -= 32;
		}
	}
	for (int i = 1; i < ac; i++)
	{
		std::cout << av[i];
		// if (i != ac - 1)
		// 	std::cout << " ";
	}
	std::cout << "\n";
}
#include "PhoneBook.hpp"
#include <cstring>

int main()
{
	PhoneBook phonebook;
	std::string string;
	do
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT):";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << '\n';
			return 1;
		}
		if (!string.compare("ADD"))
			phonebook.add();
		else if (!string.compare("SEARCH"))
			phonebook.search();
		else if (!string.compare("EXIT"))
			return 0;
		else
			std::cout << "Wrong command.\n";
	} while (!std::cin.eof());
	return 1;
}
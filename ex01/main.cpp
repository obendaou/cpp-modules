#include "PhoneBook.hpp"
#include <cstring>

int main()
{
	PhoneBook phonebook;
	std::string string;
	do
	{
		std::cout << "Enter a command :";
		std::getline(std::cin, string);
		if (!string.compare("ADD"))
			phonebook.add();
		else if (!string.compare("SEARCH"))
			phonebook.search();
		else if (!string.compare("EXIT"))
			return 0;
	} while (1);
	return 1;
}
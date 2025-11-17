#include "PhoneBook.hpp"

void displaytext(std::string string)
{
	if (string.length() > 10)
	{
		std::cout.write(string.c_str(), 9);
		std::cout << '.';
	}
	else
		std::cout << std::setw(10) << string;
}

void PhoneBook::displaycontacts()
{
	std::cout << "+----------+----------+----------+----------+\n";
	std::cout << "|     index|first name| last name|  nickname|\n";
	std::cout << "+----------+----------+----------+----------+\n";
	for (int i = 0; i < count && i < 8; i++)
	{
		std::cout << "|" << std::setw(10) << i << "|";
		displaytext(contacts[i].GetFirstName());	
		std::cout << "|";
		displaytext(contacts[i].GetLastName());
		std::cout << "|";
		displaytext(contacts[i].GetNickname());
		std::cout << "|\n";
		std::cout << "+----------+----------+----------+----------+\n";
	}
}

int	checkindex(std::string string)
{
	int	i = 0;
	int	idx = 0;

	while (std::isspace(string[i]) && i < (int)string.length())
		i++;
	if (string[i] == '+' && i < (int)string.length())
		i++;
	if (!isdigit(string[i]) || i == (int)string.length())
	{
		std::cout << "wrong index!\n";
		return -1;
	}
	while (isdigit(string[i]) && i < (int)string.length())
	{
		idx = (idx * 10) + string[i] - '0';
		if (idx >= 8)
		{
			std::cout << "out of range index!\n";
			return -1;
		}
		i++;
	}
	while (std::isspace(string[i]) && i < (int)string.length())
		i++;
	if (i != (int)string.length())
	{
		std::cout << "wrong index!\n";
		return -1;
	}
	return (idx);
}

void PhoneBook::search()
{
	int idx;
	std::string string;

	if (!count)
	{
		std::cout << "PhoneBook is empty!\n";
		return;
	}
	displaycontacts();
	std::cout << "Inter the index ( 0 to " << count % 8 - 1 << " ): ";
	std::getline(std::cin, string);
	if (std::cin.eof())
	{
		std::cout << "\n";
		return;
	}
	idx = checkindex(string);
	if (idx < 0 || idx >= count)
	{
		std::cout << "Out of range index!\n";
		return;
	}
	contacts[idx].displaycontactinfo();
}

void PhoneBook::add()
{
	std::string string;

	do
	{
		std::cout << "enter the first name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return;
		}
	} while (!this->contacts[count % 8].SetFirstName(string));

	do
	{
		std::cout << "enter the last name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return;
		}
	} while (!this->contacts[count % 8].SetLastName(string));

	do
	{
		std::cout << "enter the nick name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return;
		}
	} while (!this->contacts[count % 8].SetNickName(string));

	do
	{
		std::cout << "enter the phone number: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return;
		}
	} while (!this->contacts[count % 8].SetPhoneNumber(string));

	do
	{
		std::cout << "enter the darkest secret: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return;
		}
	} while (!this->contacts[count % 8].SetDarkestSecret(string));

	count++;
}

PhoneBook::PhoneBook() : count(0)
{
	std::cout << "Welcome to My Awesome PhoneBook!\n";
	std::cout << "+++++++++++++++++++++++++++++++++++++++\n";
	std::cout << "|Here is a quick guide:               |\n";
	std::cout << "|ADD: to add a new contact            |\n";
	std::cout << "|SEARCH: to display a specific contact|\n";
	std::cout << "|EXIT: to quit the program            |\n";
	std::cout << "+++++++++++++++++++++++++++++++++++++++\n";
}

PhoneBook::~PhoneBook()
{
	std::cout << "PhoneBook is closed!\n";
}
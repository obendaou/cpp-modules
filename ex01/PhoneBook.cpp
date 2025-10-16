#include "PhoneBook.hpp"


int	StringToInt(std::string string)
{
	int	i = 0;
	long long nb = 0;

	while (std::isspace(string[i]))
		i++;
	if (string[i] == '-')
		return -1;
	if (string[i] == '+')
		i++;
	while (isdigit(string[i]) && i < (int)string.length())
	{
		nb = (nb * 10) + string[i] - '0';
		if (nb >= 8)
			return 8;
		i++;
	}
	return (nb);
}

void	PhoneBook::displaycontacts()
{
	std::cout << "+----------+----------+----------+----------+\n";
	std::cout << "|  index   |first name|last name | nickname |\n";
	std::cout << "+----------+----------+----------+----------+\n";
	for (int i = 0; i < count && i < 8; i++)
	{
		std::cout << "|    " << i << "     |";
		if (contacts[i].GetFirstName().length() > 10)
		{
			std::cout.write(contacts[i].GetFirstName().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)contacts[i].GetFirstName().length()) / 2; j++)
				std::cout << " ";
			std::cout << this->contacts[i].GetFirstName();
			for (int j = 0; j < 10 - (int)contacts[i].GetFirstName().length() - (10 - (int)this->contacts[i].GetFirstName().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|";
		if (contacts[i].GetLastName().length() > 10)
		{
			std::cout.write(contacts[i].GetLastName().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)contacts[i].GetLastName().length()) / 2; j++)
				std::cout << " ";
			std::cout << contacts[i].GetLastName();
			for (int j = 0; j < 10 - (int)contacts[i].GetLastName().length() - (10 - (int)contacts[i].GetLastName().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|";
		if (contacts[i].GetNickname().length() > 10)
		{
			std::cout.write(contacts[i].GetNickname().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)contacts[i].GetNickname().length()) / 2; j++)
				std::cout << " ";
			std::cout << contacts[i].GetNickname();
			for (int j = 0; j < 10 - (int)contacts[i].GetNickname().length() - (10 - (int)contacts[i].GetNickname().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|\n";
		std::cout << "+----------+----------+----------+----------+\n";
	}
}

void PhoneBook::displaycontactinfo(int index)
{
	if (index < 0 || index >= count || index >= 8)
	{
		std::cout << "Out of range index!\n";
		return ;
	}
	std::cout << "First name: " << this->contacts[index].GetFirstName() << "\n";
	std::cout << "Last name: " << this->contacts[index].GetLastName() << "\n";
	std::cout << "Nickname: " << this->contacts[index].GetNickname() << "\n";
	std::cout << "Phone number: " << this->contacts[index].GetPhoneNumber() << "\n";
	std::cout << "Darkest secret: " << this->contacts[index].GetDarkestSecret() << "\n";
}

void	PhoneBook::search()
{
	if (!count)
	{
		std::cout << "PhoneBook is empty!\n";
		return ;
	}
	displaycontacts();
	std::cout << "Inter the index ( 0 to " << count % 8 - 1 << " ): ";
	int	i;
	std::string string;
	std::getline(std::cin, string);
	if (std::cin.eof())
	{
		std::cout << "\n";
		return ;
	}
	int a = 0;
	while (std::isspace(string[a]))
		a++;
	if (string[a] == '-' || string[a] == '+')
		a++;
	if (!isdigit(string[a]))
	{
		std::cout << "wrong index!\n";
		return ;
	}
	while (isdigit(string[a]))
		a++;
	while (std::isspace(string[a]))
		a++;
	if (a != (int)string.length())
	{
		std::cout << "wrong index!\n";
		return ;
	}
	i = StringToInt(string);
	displaycontactinfo(i);
}

void PhoneBook::add()
{
	std::string string;

	do{
		std::cout << "enter the first name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return ;
		}
	} while (!this->contacts[count % 8].SetFirstName(string));

	do{
		std::cout << "enter the last name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return ;
		}
	} while (!this->contacts[count % 8].SetLastName(string));

	do{
		std::cout << "enter the nick name: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return ;
		}
	} while (!this->contacts[count % 8].SetNickName(string));

	do{
		std::cout << "enter the phone number: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return ;
		}
	} while (!this->contacts[count % 8].SetPhoneNumber(string));

	do{
		std::cout << "enter the darkest secret: ";
		std::getline(std::cin, string);
		if (std::cin.eof())
		{
			std::cout << "\n";
			return ;
		}
	} while(!this->contacts[count % 8].SetDarkestSecret(string));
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
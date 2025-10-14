#include "PhoneBook.hpp"

void	PhoneBook::search()
{
	if (!i)
	{
		std::cout << "PhoneBook is empty!\n";
		return ;
	}
	std::cout << "---------------------------------------------\n";
	std::cout << "|  index   |first name|last name | nickname |\n";
	std::cout << "---------------------------------------------\n";
	for (int a = 0; a < this->i && a < 8; a++)
	{
		std::cout << "|    " << a << "     |";
		if (this->contacts[a].GetFirstName().length() > 10)
		{
			std::cout.write(this->contacts[a].GetFirstName().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)this->contacts[a].GetFirstName().length()) / 2; j++)
				std::cout << " ";
			std::cout << this->contacts[a].GetFirstName();
			for (int j = 0; j < 10 - (int)this->contacts[a].GetFirstName().length() - (10 - (int)this->contacts[a].GetFirstName().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|";
		if (this->contacts[a].GetLastName().length() > 10)
		{
			std::cout.write(this->contacts[a].GetLastName().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)this->contacts[a].GetLastName().length()) / 2; j++)
				std::cout << " ";
			std::cout << this->contacts[a].GetLastName();
			for (int j = 0; j < 10 - (int)this->contacts[a].GetLastName().length() - (10 - (int)this->contacts[a].GetLastName().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|";
		if (this->contacts[a].GetNickname().length() > 10)
		{
			std::cout.write(this->contacts[a].GetNickname().c_str(), 9);
			std::cout << '.';
		}
		else
		{
			for (int j = 0; j < (10 - (int)this->contacts[a].GetNickname().length()) / 2; j++)
				std::cout << " ";
			std::cout << this->contacts[a].GetNickname();
			for (int j = 0; j < 10 - (int)this->contacts[a].GetNickname().length() - (10 - (int)this->contacts[a].GetNickname().length()) / 2; j++)
				std::cout << " ";
		}
		std::cout << "|\n";
		std::cout << "---------------------------------------------\n";
	}
	std::cout << "Inter the index: ";
	int	i;
	std::string string;
	std::getline(std::cin, string);
	int a = 0;
	while (std::isspace(string[a]))
		a++;
	std::cout << a << '\n';
	while (string[a] >= '0' && string[a] <= '9')
		a++;
		std::cout << a << '\n';
	while (std::isspace(string[a]))
		a++;
		std::cout << a << '\n';
	std::cout << string.length() << '\n';
	if (a != (int)string.length())
	{
		std::cout << "The index is wrong\n";
		return ;
	}
	i = std::atoi(string.c_str());
	if (i < 0 || i >= this->i || i >= 8) 
	{
		std::cout << "the index is out of range\n";
		return ;
	}
	std::cout << "First name: " << this->contacts[i].GetFirstName() << "\n";
	std::cout << "Last name: " << this->contacts[i].GetLastName() << "\n";
	std::cout << "Nickname: " << this->contacts[i].GetNickname() << "\n";
	std::cout << "Phone number: " << this->contacts[i].GetPhoneNumber() << "\n";
	std::cout << "Darkest secret: " << this->contacts[i].GetDarkestSecret() << "\n";
}

void PhoneBook::add()
{
	std::string string;

	do{
		std::cout << "enter the first name: ";
		std::getline(std::cin, string);
	} while (!this->contacts[this->i % 8].SetFirstName(string));

	do{
		std::cout << "enter the last name: ";
		std::getline(std::cin, string);
	} while (!this->contacts[this->i % 8].SetLastName(string));

	do{
		std::cout << "enter the nick name: ";
		std::getline(std::cin, string);
	} while (!this->contacts[this->i % 8].SetNickName(string));

	do{
		std::cout << "enter the phone number: ";
		std::getline(std::cin, string);
	} while (!this->contacts[this->i % 8].SetPhoneNumber(string));

	do{
		std::cout << "enter the darkest secret: ";
		std::getline(std::cin, string);
	} while(!this->contacts[this->i % 8].SetDarkestSecret(string));
	this->i++;
}

PhoneBook::PhoneBook() : i(0)
{
	std::cout << "Welcome to My Awesome PhoneBook\n";
}

PhoneBook::~PhoneBook()
{
	std::cout << "PhoneBook is closed!\n";
}
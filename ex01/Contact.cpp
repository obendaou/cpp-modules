#include "Contact.hpp"

bool containsOnlyAlphabetsAndSpaces(std::string str) {
    for (int i = 0; i < (int)str.length(); i++) {
        if (!std::isalpha(str[i]) && !std::isspace(str[i])) {
            return false;
        }
    }
    return true;
}

int Contact::SetFirstName(std::string firstname)
{
	if (!firstname.empty() && containsOnlyAlphabetsAndSpaces(firstname)) {
		this->m_firstname = firstname;
		return 1;
	}
	std::cout << "Invalid first name!\n";
	return 0;
}

std::string Contact::GetFirstName()
{
	return (this->m_firstname);
}

int Contact::SetLastName(std::string lastname)
{
	if (!lastname.empty() && containsOnlyAlphabetsAndSpaces(lastname)) {
		this->m_lastname = lastname;
		return 1;
	}
	std::cout << "Invalid last name!\n";
	return 0;
}

std::string Contact::GetLastName()
{
	return (this->m_lastname);
}

int Contact::SetNickName(std::string nickname)
{
	if (!nickname.empty() && containsOnlyAlphabetsAndSpaces(nickname)) {
		this->m_nickname = nickname;
		return 1;
	}
	std::cout << "Invalid nick name!\n";
	return 0;
}

std::string Contact::GetNickname()
{
	return (this->m_nickname);
}

int Contact::SetPhoneNumber(std::string phonenumber)
{
	int	i = 0;

	if (phonenumber.empty())
	{
		std::cout << "Invalid phone number\n";
		return 0;
	}
	while (isspace(phonenumber[i]))
		i++;
	while (phonenumber[i] && !isspace(phonenumber[i]))
	{
		if (!isdigit(phonenumber[i]) && phonenumber[i] != '-' && phonenumber[i] != '(' 
			&& phonenumber[i] != ')' && phonenumber[i] != '+')
		{
			std::cout << "Invalid phone number\n";
			return 0;
		}
		i++;
	}
	while (isspace(phonenumber[i]))
		i++;
	if (phonenumber[i])
	{
		std::cout << "Invalid phone number\n";
		return 0;
	}
	this->m_phonenumber = phonenumber;
	return 1;
}

std::string Contact::GetPhoneNumber()
{
	return (this->m_phonenumber);
}

int Contact::SetDarkestSecret(std::string darkestsecret)
{
	if (darkestsecret.empty())
		return 0;
	this->m_darkestsecret = darkestsecret;
	return 1;
}

std::string Contact::GetDarkestSecret()
{
	return (this->m_darkestsecret);
}


void Contact::displaycontactinfo()
{
	std::cout << "First name: " << m_firstname << "\n";
	std::cout << "Last name: " << m_lastname << "\n";
	std::cout << "Nickname: " << m_nickname << "\n";
	std::cout << "Phone number: " << m_phonenumber << "\n";
	std::cout << "Darkest secret: " << m_darkestsecret << "\n";
}
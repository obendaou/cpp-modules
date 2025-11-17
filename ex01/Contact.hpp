#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>
#include <cstdlib>

class Contact
{
	private:
		std::string m_firstname;
		std::string m_lastname;
		std::string m_nickname;
		std::string m_phonenumber;
		std::string m_darkestsecret;
	
	public:
		int SetFirstName(std::string firstname);
		std::string GetFirstName();
		int SetLastName(std::string lastname);
		std::string GetLastName();
		int SetNickName(std::string nickname);
		std::string GetNickname();
		int SetPhoneNumber(std::string phonenumber);
		std::string GetPhoneNumber();
		int SetDarkestSecret(std::string darkestsecret);
		std::string GetDarkestSecret();
		void displaycontactinfo();
};

#endif
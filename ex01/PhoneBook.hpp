#ifndef PONEBOOK_HPP
# define PONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook
{
	private:
		int count;
		Contact contacts[8];
	public:
		PhoneBook();
		~PhoneBook();
		void search();
		void add();
		void displaycontacts();
		void displaycontactinfo(int index);
};

#endif
#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>
#include <string>

class FragTrap : public ClapTrap
{
	public:
		FragTrap(std::string name);
		FragTrap();
		FragTrap(const FragTrap &copy);
		FragTrap &operator=(const FragTrap &src);
		~FragTrap();

		void highFivesGuys(void);
};

#endif 
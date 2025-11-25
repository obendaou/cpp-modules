#include "HumanB.hpp"

void HumanB::setWeapon(Weapon &Weapon)
{
	weapon = &Weapon;
}

HumanB::HumanB(std::string name) : name(name) , weapon(NULL){}

void HumanB::attack()
{
	if (!weapon)
		std::cout << name << " is unarmed\n"; 
	else
		std::cout << name << " attacks with their " << weapon->getType() << '\n'; 
}

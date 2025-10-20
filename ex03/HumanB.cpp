#include "HumanB.hpp"

void HumanB::setweapon(Weapon &Weapon)
{
	m_weapon = &Weapon;
}
HumanB::HumanB(std::string name) : m_name(name)
{

}

void HumanB::attack()
{
	std::cout << m_name << " attacks with their " << m_weapon->getType() << '\n'; 
}
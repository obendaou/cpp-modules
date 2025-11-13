#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	setHitPoints(100);
	setEnergyPoints(100);
	setAttackDamage(30);
	std::cout << "🤖 FragTrap Constructor called for " << getName() << ".\n";
}

FragTrap::FragTrap() : ClapTrap()
{
	setHitPoints(100);
	setEnergyPoints(100);
	setAttackDamage(30);
	std::cout << "🤖 FragTrap Default Constructor called.\n";
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy)
{
	std::cout << "📋 FragTrap Copy Constructor called for " << copy.getName() << ".\n";
}

FragTrap &FragTrap::operator=(const FragTrap &src)
{
	ClapTrap::operator=(src);
	std::cout << "🔄 FragTrap Copy Assignment Operator called for " << src.getName() << ".\n";
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "❌ FragTrap Destructor called for " << getName() << ".\n";
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "🙌 FragTrap " << getName() << " requests a positive high five! ✋\n";
}
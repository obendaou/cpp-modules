#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	hitPoints = 100; 
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "🤖 FragTrap Constructor called for " << this->name << ".\n";
}

FragTrap::FragTrap() : ClapTrap()
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "🤖 FragTrap Default Constructor called.\n";
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy)
{
	std::cout << "📋 FragTrap Copy Constructor called for " << copy.name << ".\n";
}

FragTrap &FragTrap::operator=(const FragTrap &src)
{
	ClapTrap::operator=(src);
	std::cout << "🔄 FragTrap Copy Assignment Operator called for " << src.name << ".\n";
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "❌ FragTrap Destructor called for " << this->name << ".\n";
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "🙌 FragTrap " << this->name << " requests a positive high five! ✋\n";
}
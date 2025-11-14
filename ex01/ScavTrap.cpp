#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	hitPoints = 100; 
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "🛡️  ScavTrap Constructor called for " << this->name << ".\n";
}

ScavTrap::ScavTrap() : ClapTrap()
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "🛡️  ScavTrap Default Constructor called.\n";
}

ScavTrap::ScavTrap(const ScavTrap &copy) : ClapTrap(copy)
{
	std::cout << "📋 ScavTrap Copy Constructor called for " << copy.name << ".\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &src)
{
	ClapTrap::operator=(src);
	std::cout << "🔄 ScavTrap Copy Assignment Operator called for " << src.name << ".\n";
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "❌ ScavTrap Destructor called for " << this->name << ".\n";
}

void ScavTrap::guardGate()
{
	std::cout << "🚪 ScavTrap " << this->name << " is now in Gate Keeper mode.\n";
}
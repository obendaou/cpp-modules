#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	setHitPoints(100);
	setEnergyPoints(50);
	setAttackDamage(20);
	std::cout << "🛡️  ScavTrap Constructor called for " << getName() << ".\n";
}

ScavTrap::ScavTrap() : ClapTrap()
{
	setHitPoints(100);
	setEnergyPoints(50);
	setAttackDamage(20);
	std::cout << "🛡️  ScavTrap Default Constructor called.\n";
}

ScavTrap::ScavTrap(const ScavTrap &copy) : ClapTrap(copy)
{
	std::cout << "📋 ScavTrap Copy Constructor called for " << copy.getName() << ".\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &src)
{
	ClapTrap::operator=(src);
	std::cout << "🔄 ScavTrap Copy Assignment Operator called for " << src.getName() << ".\n";
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "❌ ScavTrap Destructor called for " << getName() << ".\n";
}

void ScavTrap::guardGate()
{
	std::cout << "🚪 ScavTrap " << getName() << " is now in Gate Keeper mode.\n";
}
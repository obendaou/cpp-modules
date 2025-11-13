#include "ClapTrap.hpp"

void ClapTrap::attack(const std::string &target)
{
	if (energyPoints == 0)
	{
		std::cout << "⚠️  ClapTrap " << name << " cannot attack! No energy points left.\n";
		return;
	}
	if (hitPoints == 0)
	{
		std::cout << "💀 ClapTrap " << name << " cannot attack! It has no hit points and is out of action.\n";
		return;
	}
	energyPoints--;
	std::cout << "🔫 ClapTrap " << name << " attacks " << target
			  << ", dealing " << attackDamage << " points of damage! "
			  << "(Energy: " << energyPoints << ")\n";
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints == 0)
	{
		std::cout << "💀 ClapTrap " << name << " is already destroyed and cannot take more damage.\n";
		return;
	}
	if (hitPoints <= amount)
	{
		hitPoints = 0;
		std::cout << "💥 ClapTrap " << name << " takes " << amount
				  << " points of damage and is now destroyed!\n";
		return;
	}
	hitPoints -= amount;
	std::cout << "⚔️  ClapTrap " << name << " takes " << amount
			  << " points of damage. Remaining hit points: " << hitPoints << ".\n";
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (hitPoints == 0)
	{
		std::cout << "💀 ClapTrap " << name << " cannot be repaired! It is already destroyed.\n";
		return;
	}
	if (energyPoints == 0)
	{
		std::cout << "⚠️  ClapTrap " << name << " cannot repair itself! No energy points left.\n";
		return;
	}
	if (hitPoints == 10)
	{
		std::cout << "✅ ClapTrap " << name << " is already at full health (10 hit points).\n";
		return;
	}
	if (amount + hitPoints >= 10)
	{
		hitPoints = 10;
		energyPoints--;
		std::cout << "🔧 ClapTrap " << name << " repairs itself by " << amount
				  << " hit points, fully restoring to 10 hit points! "
				  << "(Energy: " << energyPoints << ")\n";
		return;
	}
	hitPoints += amount;
	energyPoints--;
	std::cout << "🔧 ClapTrap " << name << " repairs itself by " << amount
			  << " hit points. Current hit points: " << hitPoints
			  << ". (Energy: " << energyPoints << ")\n";
}

ClapTrap::ClapTrap() : name("default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "🛠️  ClapTrap Default Constructor called for " << name << ".\n";
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
	std::cout << "📋 ClapTrap Copy Constructor called for " << copy.name << ".\n";
	*this = copy;
}

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "🛠️  ClapTrap Constructor called for " << name << ".\n";
}

ClapTrap &ClapTrap::operator=(const ClapTrap &src)
{
	std::cout << "🔄 ClapTrap Copy Assignment Operator called for " << src.name << ".\n";
	this->name = src.name;
	this->hitPoints = src.hitPoints;
	this->energyPoints = src.energyPoints;
	this->attackDamage = src.attackDamage;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "❌ ClapTrap Destructor called for " << name << ".\n";
}

std::string ClapTrap::getName() const
{
	return name;
}

unsigned int ClapTrap::getHitPoints() const
{
	return hitPoints;
}

unsigned int ClapTrap::getEnergyPoints() const
{
	return energyPoints;
}

unsigned int ClapTrap::getAttackDamage() const
{
	return attackDamage;
}

void ClapTrap::setName(const std::string &newName)
{
	name = newName;
}

void ClapTrap::setHitPoints(unsigned int newHitPoints)
{
	hitPoints = newHitPoints;
}

void ClapTrap::setEnergyPoints(unsigned int newEnergyPoints)
{
	energyPoints = newEnergyPoints;
}

void ClapTrap::setAttackDamage(unsigned int newAttackDamage)
{
	attackDamage = newAttackDamage;
}
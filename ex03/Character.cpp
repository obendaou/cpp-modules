#include "Character.hpp"

Character::Character(): name("default")
{
	for (int i = 0; i < 4; i++)
		slots[i] = NULL;
}

Character::Character(std::string name): name(name)
{
	for (int i = 0; i < 4; i++)
		slots[i] = NULL;
}

Character::Character(Character &other): name(other.name)
{
	for (int i = 0; i < 4; i++)
	{
		if (other.slots[i])
			slots[i] = other.slots[i]->clone();
		else
			slots[i] = NULL;
	}
}

Character &Character::operator=(Character &other)
{
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			if (other.slots[i])
				slots[i] = other.slots[i]->clone();
			else
				slots[i] = NULL;
		}
	}
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
	{
		if (slots[i])
			delete slots[i];
	}
}

std::string const &Character::getName() const
{
	return (name);
}

void Character::equip(AMateria *m)
{
	if (!m)
		return ;
	for (int i = 0 ; i < 4 ; i++)
	{
		if (!slots[i])
		{
			slots[i] = m;
			return ;
		}
	}
}

void Character::unequip(int idx)
{
	if (idx < 0 || idx >= 4)
		return ;
	if (slots[idx])
	{
		delete slots[idx];
		slots[idx] = NULL;
	}
}

void Character::use(int idx,ICharacter &target)
{
	if (idx < 0 || idx >= 4 || !slots[idx])
		return ;
	slots[idx]->use(target);
}
#include "Zombie.hpp"

void Zombie::setname(std::string name)
{
	this->name = name;
}

void Zombie::announce()
{
	std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

Zombie::Zombie() {}

Zombie::~Zombie()
{
	std::cout << name << ": has been destroyed\n";
}

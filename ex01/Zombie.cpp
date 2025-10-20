#include "Zombie.hpp"


void Zombie::setname(std::string name)
{
	m_name = name;
}
void Zombie::announce()
{
	std::cout << m_name << ": BraiiiiiiinnnzzzZ...\n";
}

Zombie::Zombie()
{

}

Zombie::~Zombie()
{
	std::cout << m_name << ": has been destroyed\n";
}

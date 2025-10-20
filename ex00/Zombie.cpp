#include "Zombie.hpp"

void Zombie::announce()
{
	std::cout << m_name << ": BraiiiiiiinnnzzzZ...\n";
}

Zombie::Zombie(std::string name) : m_name {name}
{

}

Zombie::~Zombie()
{
	std::cout << m_name << ": has been destroyed\n";
}

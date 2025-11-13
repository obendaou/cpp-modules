#include "FragTrap.hpp"

int main()
{
	FragTrap frag("Fragg");
	frag.attack("target1");
	frag.takeDamage(50);
	frag.beRepaired(30);
	frag.highFivesGuys();
	for (int i = 0; i < 100; i++)
	{
		frag.attack("target2");
	}
	frag.attack("target2");
	frag.takeDamage(200);
	frag.beRepaired(10);
	return 0;
}
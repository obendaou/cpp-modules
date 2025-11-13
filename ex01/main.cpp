#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	
	ClapTrap clap("Clappy");
	clap.attack("target1");
	clap.takeDamage(5);
	clap.beRepaired(3);
	ScavTrap scav("Scavvy");
	scav.attack("target2");
	scav.takeDamage(20);
	scav.beRepaired(10);
	scav.guardGate();
	for (int i = 0; i < 50; i++)
	{
		scav.attack("target3");
	}
	scav.attack("target3"); 
	scav.takeDamage(200); 
	scav.beRepaired(10);  

	return 0;
}
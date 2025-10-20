#include "HumanA.hpp"
#include "HumanB.hpp"

int main()
{
	{
	Weapon club = Weapon("crude spiked club");
	HumanA bob("bob", club);
	bob.attack();
	club.setType("other weapon");
	bob.attack();
	}
	{
	Weapon club = Weapon("crude spiked club");
	HumanB bob("bob");
	bob.setweapon(club);
	bob.attack();
	club.setType("other weapon");
	bob.attack();
	}
}
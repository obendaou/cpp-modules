#include "Weapon.hpp"

class HumanB
{
	private:
		std::string m_name;
		Weapon *m_weapon;
	public:
		HumanB(std::string name);
		void setweapon(Weapon &Weapon);
		void attack();
};

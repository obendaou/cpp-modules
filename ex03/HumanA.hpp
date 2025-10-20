#include "Weapon.hpp"

class HumanA
{
	private:
		std::string m_name;
		Weapon &m_weapon;
	public:
		void attack();
		HumanA(std::string name, Weapon &weapon);
};

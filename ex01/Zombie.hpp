#include <string>
#include <iostream>
class Zombie
{
	private:
		std::string	m_name;
	public:
		Zombie();
		~Zombie();
		void announce( void );
		void setname(std::string name);
};

#ifndef ICE_HPP
#define ICE_HPP

#include "AMateria.hpp"

class Ice : public AMateria
{
	public:
		Ice();
		Ice(Ice &other);
		Ice &operator=(Ice &other);
		~Ice();
		AMateria *clone() const;
		void use(ICharacter &target);
};


#endif
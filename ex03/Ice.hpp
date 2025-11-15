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
		virtual AMateria *clone() const = 0;
		virtual void use(ICharacter &target);
};


#endif
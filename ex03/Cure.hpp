#ifndef CURE_HPP
#define CURE_HPP

#include "AMateria.hpp"

class Cure : public AMateria
{
	public:
		Cure();
		Cure(Cure &other);
		Cure &operator=(Cure &other);
		~Cure();
		virtual AMateria *clone() const = 0;
		virtual void use(ICharacter &target);
};


#endif
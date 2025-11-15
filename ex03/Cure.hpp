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
		AMateria *clone() const;
		void use(ICharacter &target);
};


#endif
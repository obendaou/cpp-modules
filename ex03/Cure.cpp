#include "Cure.hpp"

Cure::Cure() : AMateria("cure"){}

Cure::Cure(Cure &other) : AMateria(other.type){}

Cure::~Cure(){}

Cure &Cure::operator=(Cure &other)
{
	type = other.type;
	return *this;
}

AMateria*	Cure::clone() const
{
	return (new Cure);
}

void Cure::use(ICharacter &target)
{
	std::cout << "* heals " << target.getName() << "’s wounds *\n";
}
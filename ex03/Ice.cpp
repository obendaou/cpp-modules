#include "Ice.hpp"

Ice::Ice() : AMateria("ice"){}

Ice::Ice(Ice &other) : AMateria("ice"){}

Ice::~Ice(){}

Ice &Ice::operator=(Ice &other)
{
	type = "ice";
	return *this;
}

AMateria*	Ice::clone() const
{
	return (new Ice);
}

void Ice::use(ICharacter &target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}
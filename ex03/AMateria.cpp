#include "AMateria.hpp"

AMateria::AMateria(std::string const &type) : type(type)
{
}

AMateria::AMateria(AMateria &other)
{
	type = other.type;
}

AMateria::AMateria()
{
	type = "Default";
}

AMateria &AMateria::operator=(AMateria &other)
{
	if (this != &other)
	{
		type = other.type;
	}
	return *this;
}

AMateria::~AMateria()
{
}

std::string const &AMateria::getType() const
{
	return (type);
}

void AMateria::use(ICharacter &target)
{
	std::cout << "* Default Materia used on " << target.getName() << " *\n";
}


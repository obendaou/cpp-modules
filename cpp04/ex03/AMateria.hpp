#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <string>
#include <iostream>
#include "ICharacter.hpp"

class ICharacter;

class AMateria
{
	protected:
		std::string type;
	public:
		AMateria(std::string const &type);
		AMateria(AMateria &other);
		AMateria();
		AMateria &operator=(AMateria &other);
		virtual ~AMateria();
		std::string const &getType() const; 
		virtual AMateria *clone() const = 0;
		virtual void use(ICharacter &target);
};

#endif
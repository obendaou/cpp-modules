#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
	private:
		AMateria *materias[4];
		int count;
	public:
		~MateriaSource();
		MateriaSource();
		MateriaSource(MateriaSource &other);
		MateriaSource &operator=(MateriaSource &other);
		void learnMateria(AMateria *);
		AMateria *createMateria(std::string const &type);
};

#endif
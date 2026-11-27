#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	count = 0;
	for (int i = 0; i < 4; i++)
		materias[i] = NULL;
}

MateriaSource::MateriaSource(MateriaSource &other) : count(other.count)
{
	for (int i = 0; i < 4; i++)
	{
		if (other.materias[i])
			materias[i] = other.materias[i]->clone();
		else
			materias[i] = NULL;
	}
}

MateriaSource &MateriaSource::operator=(MateriaSource &other)
{
	count = other.count;
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			if (other.materias[i])
				materias[i] = other.materias[i]->clone();
			else
				materias[i] = NULL;
		}
	}
	return (*this);
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < count; ++i)
		delete materias[i];
}

void MateriaSource::learnMateria(AMateria *m)
{
	if (count == 4)
		return ;
	materias[count] = m;
	count++;
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < count ; i++)
	{
		if (type == materias[i]->getType())
			return materias[i]->clone();
	}
	return 0;
}
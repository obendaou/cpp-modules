#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal("Cat")
{
	std::cout << "Cat constructor called for: " << type << std::endl;
	brain = new Brain();
	type = "Cat";
}

Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat copy constructor called for: " << type << std::endl;
	brain = new Brain(*other.brain);
}

Cat &Cat::operator=(const Cat &other)
{
	std::cout << "Cat assignment operator called for: " << type << std::endl;
	if (this != &other)
	{
		brain = new Brain(*other.brain);
		this->type = other.type;
	}
	return *this;
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Cat destructor called for: " << type << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow" << std::endl;
}

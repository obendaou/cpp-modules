#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog")
{
	std::cout << "Dog constructor called for: " << type << std::endl;
	brain = new Brain();
	type = "Dog";
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog copy constructor called for: " << type << std::endl;
	brain = new Brain(*other.brain);
}

Dog &Dog::operator=(const Dog &other)
{
	std::cout << "Dog assignment operator called for: " << type << std::endl;
	if (this != &other)
	{
		brain = new Brain(*other.brain);
		this->type = other.type;
	}
	return *this;
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Dog destructor called for: " << type << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof" << std::endl;
}

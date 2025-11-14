#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog")
{
	type = "Dog";
	std::cout << "Dog constructor called for: " << type << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog copy constructor called for: " << type << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "Dog assignment operator called for: " << type << std::endl;
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called for: " << type << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof" << std::endl;
}

#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal("Cat")
{
	type = "Cat";
	std::cout << "Cat constructor called for: " << type << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat copy constructor called for: " << type << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "Cat assignment operator called for: " << type << std::endl;
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called for: " << type << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow" << std::endl;
}

#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
	std::cout << "Animal constructor called for: " << type << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type)
{
	std::cout << "Animal copy constructor called for: " << type << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "Animal assignment operator called for: " << type << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called for: " << type << std::endl;
}

const std::string &Animal::getType() const
{
	return type;
}

void Animal::setType(const std::string &t)
{
	type = t;
}

void Animal::makeSound() const
{
	std::cout << "animal sound" << std::endl;
}

Animal::Animal(std::string type) : type(type)
{
	std::cout << "Animal constructor called for: " << type << std::endl;
}
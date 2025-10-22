#include "Fixed.hpp"

Fixed::Fixed()
{
	std::cout << "Default constructor called\n";
	n = 0;
}

Fixed::Fixed(const Fixed &other)
{
	std::cout <<  "Copy constructor called\n";
	n = other.n;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called\n";
	if (this == &other)
		return *this;
	n = other.n;
	return (*this);
}

int Fixed::getRawBits()
{
	std::cout << "getRawBits member function called\n";
	return (n);
}

void Fixed::setRawBits(int n)
{
	std::cout << "setRawBits member function called\n";
	this->n = n;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called\n";
}
#include "Fixed.hpp"

std::ostream &operator<< (std::ostream& out, const Fixed& fixed)
{
	float nb;

	nb = ((float)fixed.getRawBits() / ( 1 << fixed.getBits()));
	out << nb;
	return (out);
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called\n";
	if (this != &other)
		fixed_point = other.fixed_point;
	return (*this);
}

Fixed::Fixed() : fixed_point(0)
{
	std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed &other)
{
	std::cout <<  "Copy constructor called\n";
	if (this != &other)
		fixed_point = other.fixed_point;
}

Fixed::Fixed(const int nb)
{
	fixed_point = nb << bits;
}

Fixed::Fixed(const float nb)
{
	fixed_point = roundf(nb * (1 << bits));
}

Fixed::~Fixed()
{
	std::cout << "Destructor called\n";
}

int Fixed::toInt(void)const
{
	return (int(roundf(fixed_point / (1 << bits))));
}

float Fixed::toFloat(void)const
{
	return ((float)this->fixed_point / (1 << bits));
}


int Fixed::getRawBits()const
{
	return fixed_point;
}

int Fixed::getBits()const
{
	return bits;
}
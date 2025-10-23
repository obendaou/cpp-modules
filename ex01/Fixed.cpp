#include "Fixed.hpp"

std::ostream &operator<< (std::ostream& out, const Fixed& fixed)
{
	float nb;

	nb = ((float)fixed.getFixedPoint() / ( 1 << fixed.getBits()));
	out << nb;
	return (out);
}

Fixed::Fixed(const int nb)
{
	fixed_point = nb << bits;
}

Fixed::Fixed(const float nb)
{
	fixed_point = roundf(nb * (1 << bits));
}

int Fixed::toInt(void)const
{
	return (int(roundf(fixed_point / (1 << bits))));
}

float Fixed::toFloat(void)const
{
	return ((float)this->fixed_point / (1 << bits));
}

Fixed::Fixed()
{
	fixed_point = 0;
}

int Fixed::getFixedPoint()const
{
	return fixed_point;
}

int Fixed::getBits()const
{
	return bits;
}
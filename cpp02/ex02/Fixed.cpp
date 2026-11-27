#include "Fixed.hpp"

std::ostream &operator<< (std::ostream& out, const Fixed& fixed)
{
	out << ((float)fixed.getFixedPoint() / ( 1 << fixed.getBits()));
	return (out);
}

Fixed::Fixed(const int nb)
{
	std::cout << "Int constructor called"<< std::endl;
	fixed_point = nb << bits;
}

Fixed::Fixed(const float nb)
{
	std::cout << "Float constructor called"<< std::endl;
	fixed_point = roundf(nb * (1 << bits));
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		fixed_point = other.fixed_point;
	return (*this);
}

Fixed::Fixed() : fixed_point(0)
{
	std::cout << "Default constructor called"<< std::endl;
}

Fixed::Fixed(const Fixed &other)
{
	std::cout <<  "Copy constructor called"<< std::endl;
	if (this != &other)
		fixed_point = other.fixed_point;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called"<< std::endl;
}

int Fixed::toInt(void)const
{
	return (int(roundf(fixed_point / (1 << bits))));
}

float Fixed::toFloat(void)const
{
	return ((float)fixed_point / (1 << bits));
}

int Fixed::getFixedPoint()const
{
	return fixed_point;
}

int Fixed::getBits()const
{
	return bits;
}

bool Fixed::operator>(const Fixed &other)const
{
	return this->fixed_point > other.fixed_point;
}

bool Fixed::operator<(const Fixed &other)const
{
	return this->fixed_point < other.fixed_point;
}

bool Fixed::operator>=(const Fixed &other)const
{
	return this->fixed_point >= other.fixed_point;
}

bool Fixed::operator<=(const Fixed &other)const
{
	return this->fixed_point <= other.fixed_point;
}

bool Fixed::operator==(const Fixed &other)const
{
	return this->fixed_point == other.fixed_point;
}

bool Fixed::operator!=(const Fixed &other)const
{
	return this->fixed_point != other.fixed_point;
}

Fixed Fixed::operator+(const Fixed &other)const
{
	return Fixed(this->toFloat()  + other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other)const
{
	return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other)const
{
	return Fixed((float)(this->toFloat() * other.toFloat()));
}

Fixed Fixed::operator/(const Fixed &other)const
{
	return Fixed((float)(this->toFloat() / other.toFloat()));
}

Fixed &Fixed::operator++()
{
	fixed_point++;
	return (*this);
}

Fixed Fixed::operator++(int nb)
{
	Fixed tmp(*this);

	fixed_point++;
	(void)nb;
	return (tmp);
}

Fixed &Fixed::operator--()
{
	fixed_point--;
	return (*this);
}

Fixed Fixed::operator--(int nb)
{
	Fixed tmp(*this);

	fixed_point--;
	(void)nb;
	return (tmp);
}

Fixed &Fixed::min(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1.fixed_point < fixed2.fixed_point)
		return (fixed1);
	else
		return (fixed2);
}

const Fixed &Fixed::min(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1.fixed_point < fixed2.fixed_point)
		return (fixed1);
	else
		return (fixed2);
}

Fixed &Fixed::max(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1.fixed_point > fixed2.fixed_point)
		return (fixed1);
	else
		return (fixed2);
}

const Fixed &Fixed::max(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1.fixed_point > fixed2.fixed_point)
		return (fixed1);
	else
		return (fixed2);
}
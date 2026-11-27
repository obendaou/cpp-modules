#ifndef FIXED_HPP
#define FIXED_HPP

#include <cmath>
#include <iostream>

class Fixed
{
	private:
		int fixed_point;
		static const int bits = 8;
	public:
		Fixed();
		Fixed(const int nb);
		Fixed(const float nb);
		float toFloat(void)const;
		int toInt(void)const;
		Fixed(const Fixed &other);
		Fixed &operator=(const Fixed &other);
		~Fixed();
		int getRawBits()const;
		int getBits()const;
		void setRawBits(int n);
};

std::ostream &operator<<(std::ostream& out,const Fixed& fixed);

#endif
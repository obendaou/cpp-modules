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
		Fixed(const Fixed &other);
		Fixed &operator=(const Fixed &other);
		~Fixed();
		float toFloat(void)const;
		int toInt(void)const;
		int getFixedPoint()const;
		int getBits()const;
		bool operator>(const Fixed &other)const;
		bool operator<(const Fixed &other)const;
		bool operator>=(const Fixed &other)const;
		bool operator<=(const Fixed &other)const;
		bool operator==(const Fixed &other)const;
		bool operator!=(const Fixed &other)const;
		Fixed operator+(const Fixed &other)const;
		Fixed operator-(const Fixed &other)const;
		Fixed operator*(const Fixed &other)const;
		Fixed operator/(const Fixed &other)const;
		Fixed &operator++();
		Fixed &operator--();
		Fixed operator++(int nb);
		Fixed operator--(int nb);
		static Fixed &min(Fixed &fixed1, Fixed &fixed2);
		static const Fixed &min(const Fixed &fixed1, const Fixed &fixed2);
		static Fixed &max(Fixed &fixed1, Fixed &fixed2);
		static const Fixed &max(const Fixed &fixed1, const Fixed &fixed2);
};

std::ostream &operator<<(std::ostream& out,const Fixed& fixed);

#endif
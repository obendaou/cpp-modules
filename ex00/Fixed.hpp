#include <iostream>


class Fixed
{
	private:
		int n;
		static const int bits = 8;
	public:
		Fixed();
		Fixed(const Fixed &other);
		Fixed &operator=(const Fixed &other);
		int getRawBits();
		void setRawBits(int n);
		~Fixed();
};
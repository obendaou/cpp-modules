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
		int getFixedPoint()const;
		int getBits()const;
};
std::ostream &operator<<(std::ostream& out,const Fixed& fixed);
#include "Fixed.hpp"

int main( void ) {
Fixed a;
Fixed const b( 5.05f );
Fixed const c( 42.42f );
Fixed const d( b );
a = Fixed( 1 );
std::cout << "a is " << a << std::endl;
std::cout << "b is " << b << std::endl;
std::cout << "c is " << c << std::endl;
std::cout << "d is " << d << std::endl;
std::cout << "a is " << a.toFloat() << " as integer" << std::endl;
std::cout << "b is " << b.toFloat() << " as integer" << std::endl;
std::cout << "c is " << c.toInt() << " as integer" << std::endl;
std::cout << "d is " << d.toInt() << " as integer" << std::endl;
return 0;
}
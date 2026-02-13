#include "Base.hpp"

#include <iostream>

int main() {
    std::cout << "=== Testing generate() and identify() ===" << std::endl;
    std::cout << std::endl;

    // Generate and identify 5 random objects
    for (int i = 0; i < 5; i++) {
        std::cout << "Test " << (i + 1) << ":" << std::endl;
        
        Base* ptr = generate();
        
        std::cout << "  identify(Base* p): ";
        identify(ptr);
        
        std::cout << "  identify(Base& p): ";
        identify(*ptr);
        
        delete ptr;
        std::cout << std::endl;
    }

    std::cout << "=== Testing with known types ===" << std::endl;
    std::cout << std::endl;

    // Test with A
    {
        std::cout << "Created A:" << std::endl;
        A a;
        std::cout << "  identify(Base* p): ";
        identify(&a);
        std::cout << "  identify(Base& p): ";
        identify(a);
        std::cout << std::endl;
    }

    // Test with B
    {
        std::cout << "Created B:" << std::endl;
        B b;
        std::cout << "  identify(Base* p): ";
        identify(&b);
        std::cout << "  identify(Base& p): ";
        identify(b);
        std::cout << std::endl;
    }

    // Test with C
    {
        std::cout << "Created C:" << std::endl;
        C c;
        std::cout << "  identify(Base* p): ";
        identify(&c);
        std::cout << "  identify(Base& p): ";
        identify(c);
        std::cout << std::endl;
    }

    return 0;
}

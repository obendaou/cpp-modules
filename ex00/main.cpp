#include "Zombie.hpp"
#include <iostream>

int main()
{
    std::cout << "Test 1 - Stack zombie (randomChump):\n";
    randomChump("Bob");
    std::cout << "Bob was automatically destroyed when randomChump ended\n\n";
    std::cout << "Test 2 - Heap zombie (newZombie):\n";
    Zombie* Umaa = newZombie("Umaa");
    Umaa->announce();
    std::cout << "Umaa still exists\n\n";
    std::cout << "Test 3 - Another heap zombie:\n";
    Zombie* Sofie = newZombie("Sofie");
    Sofie->announce();
    std::cout << '\n';
    std::cout << "Test 4 - Reusing heap zombies Umaa and Sofie:\n";
    Umaa->announce();
    Sofie->announce();
    std::cout << '\n';
    std::cout << "Test 5 - Manual destruction of heap zombies:\n";
    delete Umaa;
    delete Sofie;
    return 0;
}
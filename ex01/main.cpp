#include "Zombie.hpp"
#include <iostream>

int main()
{
    std::cout << "Test 1 - Small horde (3 zombies):\n";
    Zombie* smallHorde = zombieHorde(3, "MiniZombie");    
    for (int i = 0; i < 3; i++) {
        smallHorde[i].announce();
    }
    std::cout << '\n';

    std::cout << "Test 2 - Larger horde (5 zombies):\n";
    Zombie* largeHorde = zombieHorde(5, "BigZombie");
    
    for (int i = 0; i < 5; i++) {
        largeHorde[i].announce();
    }
    std::cout << '\n';

	std::cout << "Test 3 - Single zombie horde:\n";
    Zombie* singleZombie = zombieHorde(1, "LonelyZombie");
    singleZombie[0].announce();
    std::cout << '\n';

	std::cout << "Test 4 - Reusing the small horde:\n";
    for (int i = 0; i < 3; i++) {
        smallHorde[i].announce();
    }
    std::cout << '\n';

    std::cout << "Cleaning up all hordes..\n";
    delete[] smallHorde;
    delete[] largeHorde;
    delete[] singleZombie;

    return 0;
}
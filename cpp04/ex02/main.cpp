#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int main()
{
	Animal *dog = new Dog();
	Animal *cat = new Cat();

	dog->makeSound();
	cat->makeSound();

	delete dog;
	delete cat;

	return 0;
}

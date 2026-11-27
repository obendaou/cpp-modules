#include "Serializer.hpp"
#include "Data.hpp"

#include <iostream>

int main()
{

	Data original;
	original.id = 42;
	original.name = "Test Data";
	original.value = 3.14159;

	std::cout << "Original Data object:" << std::endl;
	std::cout << "  Address: " << &original << std::endl;
	std::cout << "  id: " << original.id << std::endl;
	std::cout << "  name: " << original.name << std::endl;
	std::cout << "  value: " << original.value << std::endl;
	std::cout << std::endl;

	uintptr_t serialized = Serializer::serialize(&original);
	std::cout << "Serialized value: " << serialized << std::endl;
	std::cout << std::endl;

	Data *deserialized = Serializer::deserialize(serialized);
	std::cout << "Deserialized Data object:" << std::endl;
	std::cout << "  Address: " << deserialized << std::endl;
	std::cout << "  id: " << deserialized->id << std::endl;
	std::cout << "  name: " << deserialized->name << std::endl;
	std::cout << "  value: " << deserialized->value << std::endl;
	std::cout << std::endl;

	if (deserialized == &original)
	{
		std::cout << "✓ Success: Deserialized pointer equals original pointer" << std::endl;
	}
	else
	{
		std::cout << "✗ Error: Pointers do not match!" << std::endl;
		return 1;
	}

	if (deserialized->id == original.id &&
		deserialized->name == original.name &&
		deserialized->value == original.value)
	{
		std::cout << "✓ Success: Data accessible through deserialized pointer" << std::endl;
	}
	else
	{
		std::cout << "✗ Error: Data mismatch!" << std::endl;
		return 1;
	}

	return 0;
}

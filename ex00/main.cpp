#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main(void)
{
	std::cout << "=== Testing easyfind template function ===" << std::endl;

	// Test 1: Vector with found element
	std::cout << "\n--- Test 1: Vector with found element ---" << std::endl;
	std::vector<int> vec;
	vec.push_back(1);
	vec.push_back(5);
	vec.push_back(10);
	vec.push_back(42);
	vec.push_back(100);

	try
	{
		std::vector<int>::iterator it = easyfind(vec, 42);
		std::cout << "Found value 42 at position: " << std::distance(vec.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 2: Vector with not found element
	std::cout << "\n--- Test 2: Vector with not found element ---" << std::endl;
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 999);
		std::cout << "Found value 999 at position: " << std::distance(vec.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 3: List with found element
	std::cout << "\n--- Test 3: List with found element ---" << std::endl;
	std::list<int> lst;
	lst.push_back(7);
	lst.push_back(14);
	lst.push_back(21);
	lst.push_back(35);

	try
	{
		std::list<int>::iterator it = easyfind(lst, 21);
		std::cout << "Found value 21 at position: " << std::distance(lst.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 4: List with not found element
	std::cout << "\n--- Test 4: List with not found element ---" << std::endl;
	try
	{
		std::list<int>::iterator it = easyfind(lst, 50);
		std::cout << "Found value 50 at position: " << std::distance(lst.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 5: Deque with found element
	std::cout << "\n--- Test 5: Deque with found element ---" << std::endl;
	std::deque<int> dq;
	dq.push_back(2);
	dq.push_back(4);
	dq.push_back(6);
	dq.push_back(8);

	try
	{
		std::deque<int>::iterator it = easyfind(dq, 6);
		std::cout << "Found value 6 at position: " << std::distance(dq.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 6: First element
	std::cout << "\n--- Test 6: First element ---" << std::endl;
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 1);
		std::cout << "Found value 1 at position: " << std::distance(vec.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// Test 7: Last element
	std::cout << "\n--- Test 7: Last element ---" << std::endl;
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 100);
		std::cout << "Found value 100 at position: " << std::distance(vec.begin(), it) << std::endl;
	}
	catch (const NoOccurrenceIsFound &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	return (0);
}

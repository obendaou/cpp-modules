
#include "Span.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <climits>

int main()
{
	std::srand(static_cast<unsigned int>(std::time(nullptr)));
	const unsigned int COUNT = 10000;

	Span sp(COUNT + 2);

	sp.addNumber(INT_MIN);
	sp.addNumber(INT_MAX);

	std::vector<int> randomNumbers;
	for (unsigned int i = 0; i < COUNT; i++)
		randomNumbers.push_back(std::rand());
	sp.addNumber(randomNumbers.begin(), randomNumbers.end());

	std::ofstream devnull("/dev/null");
	std::streambuf *oldbuf = nullptr;
	try
	{
		if (devnull)
			oldbuf = std::cout.rdbuf(devnull.rdbuf());
		int shortest = sp.shortestSpan();
		if (oldbuf)
			std::cout.rdbuf(oldbuf);
		std::cout << "Computed spans for " << COUNT + 2 << " numbers" << std::endl;
		std::cout << "shortestSpan(): " << shortest << std::endl;
		std::cout << "longestSpan():  " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		if (oldbuf)
			std::cout.rdbuf(oldbuf);
		std::cerr << "Exception: " << e.what() << std::endl;
		return 1;
	}

	return 0;
}

/*
 A small test program to stress-test the Span class with 10,000+ numbers.
*/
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
    // allocate a bit more so we can add sentinel min/max
    Span sp(COUNT + 2);

    // add extremes to ensure a large longest span
    sp.addNumber(INT_MIN);
    sp.addNumber(INT_MAX);

    // fill with random numbers
    for (unsigned int i = 0; i < COUNT; ++i)
        sp.addNumber(std::rand());

    // shortestSpan prints intermediate values in this project's Span implementation
    // so temporarily suppress std::cout to avoid huge output, capture result, then restore
    std::ofstream devnull("/dev/null");
    std::streambuf* oldbuf = nullptr;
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

#include "Span.hpp"
#include <iostream>
#include <limits>
const char *Span::NoSpanCanBeFoundException::what() const throw()
{
	return ("no span can be found");
}
const char *Span::SpanIsFullException::what() const throw()
{
	return ("span is full");
}


Span::Span(): numbers(), N(10){}
Span::Span(const Span &other): numbers(other.numbers), N(other.N){}
Span::Span(unsigned int n): numbers(), N(n){}
Span &Span::operator=(const Span &other)
{
	if (&other != this)
	{
		numbers = other.numbers;
		N = other.N;
	}
	return (*this);
}
Span::~Span(){}

void Span::addNumber(int n)
{
	size_t size = numbers.size();
	if (size == N)
		throw(SpanIsFullException());
	numbers.push_back(n);
}

long Span::shortestSpan()
{
	if (numbers.size() < 2)
		throw(NoSpanCanBeFoundException());
	std::vector<int> v = numbers;
	long min = std::numeric_limits<long>::max();

	std::sort(v.begin(), v.end());
	for (size_t i = 0; i < v.size() - 1; i++)
	{
		long diff = static_cast<long>(v[i + 1]) - static_cast<long>(v[i]);
		if (diff < min)
			min = diff;
	}
	return (min);
}

long Span::longestSpan()
{
	if (numbers.size() < 2)
		throw(NoSpanCanBeFoundException());
	return (static_cast<long>(*std::max_element(numbers.begin(), numbers.end())) - static_cast<long>(*std::min_element(numbers.begin(), numbers.end())));
}

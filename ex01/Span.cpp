#include "Span.hpp"

const char *Span::NoSpanCanBeFoundException::what() const throw()
{
	return ("no span can be found");
}
const char *Span::SpanIsFullException::what() const throw()
{
	return ("no span can be found");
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
	if (numbers.size() == N)
		throw(SpanIsFullException());
	numbers.push_back(n);
}

int Span::shortestSpan()
{
	if (numbers.size() < 2)
		throw(NoSpanCanBeFoundException());
	std::vector<int> v = numbers;
	int min;

	std::sort(numbers.begin(), numbers.end());
	min = 0;
	for (size_t i = 0; i < v.size() - 1; i++)
	{
		if (v[i + 1] - v[i] < min)
			min = v[i + 1] - v[i];
	}
	return (min);
}

int Span::longestSpan()
{
	if (numbers.size() < 2)
		throw(NoSpanCanBeFoundException());
	return (*std::max_element(numbers.begin(), numbers.end()) - *std::min_element(numbers.begin(), numbers.end()));
}
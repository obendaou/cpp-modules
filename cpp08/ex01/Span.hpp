#ifndef SPAN_HPP
#define SPAN_HPP

#include <algorithm>
#include <exception>
#include <vector>

class Span
{
	private:
		std::vector<int> numbers;
		unsigned int	N;
	public:
		class NoSpanCanBeFoundException : public std::exception
		{
			public:
				const char *what() const throw();
		};
		class SpanIsFullException : public std::exception
		{
			public:
				const char *what() const throw();
		};
		void addNumber(int n);
		long shortestSpan();
		long longestSpan();
		template <typename IT>
		void addNumber(IT begin, IT end)
		{
			if (std::distance(begin, end) + static_cast<int>(numbers.size()) > static_cast<int>(N))
				throw(SpanIsFullException());
			numbers.insert(numbers.end(), begin, end);
		}


		Span(unsigned int N);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();
		Span();
};

#endif
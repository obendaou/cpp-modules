#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>

class NoOccurrenceIsFound : public std::exception
{
	public:
		const char *what() const throw()
		{
			return ("no occurrence is found");
		}
};

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
	typename T::iterator it;

	it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw(NoOccurrenceIsFound());
	return (it);
}
#endif
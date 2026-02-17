#ifndef Array_HPP
# define Array_HPP


#include <exception>
#include <cstdlib>

template <typename T>
class Array
{
	private:
		T *Elements;
		unsigned long Size;
	
	public:
		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char* what() const throw()
				{
					return "Index out of bounds";
				}
		};
		Array() : Elements(new T[0]), Size(0) {}
		Array(unsigned int n) : Elements(new T[n]), Size(n){}
		Array(const Array &other) : Elements(new T[0]), Size(other.Size) {}
		Array &operator=(const Array &other)
		{
			if (this != &other)
			{
				delete[] Elements;
				Size = other.Size;
				Elements = new T[Size];
				for (size_t i = 0; i < Size; i++)
					Elements[i] = other.Elements[i];
			}
			return *this;
		}
		~Array() { delete[] Elements; }

		T &operator[](size_t index)
		{
			if (index >= Size)
				throw OutOfBoundsException();
			return Elements[index];
		}

		size_t size() const { return Size; }
};
#endif
#ifndef REPLACE_HPP
#define REPLACE_HPP

#include <string>

class Replace
{
	private:
		std::string _infile;
		std::string _outfile;
		std::string _s1;
		std::string _s2;
		std::string _error;

	public:
		Replace(const std::string &infile, const std::string &s1, const std::string &s2);
		bool process();
		const std::string &error() const;
};

#endif // REPLACE_HPP

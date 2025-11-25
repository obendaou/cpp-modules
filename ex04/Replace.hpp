#ifndef REPLACEHPP
#define REPLACEHPP

#include <string>

class Replace
{
	private:
		std::string infile;
		std::string outfile;
		std::string s1;
		std::string s2;
		std::string _error;

	public:
		Replace(const std::string &infile, const std::string &s1, const std::string &s2);
		bool process();
		const std::string &error();
};

#endif // REPLACEHPP

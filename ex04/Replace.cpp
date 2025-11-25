#include "Replace.hpp"
#include <fstream>
#include <sstream>

Replace::Replace(const std::string &infile, const std::string &s1, const std::string &s2)
	: infile(infile), outfile(infile + ".replace"), s1(s1), s2(s2), _error()
{
}

const std::string &Replace::error() { return _error; }

bool Replace::process()
{
	if (s1.empty())
	{
		_error = "Error: string to replace is empty";
		return false;
	}

	std::ifstream inf(infile.c_str());
	if (!inf)
	{
		_error = "Error: " + infile + " could not be opened for reading";
		return false;
	}

	std::ofstream otf(outfile.c_str());
	if (!otf)
	{
		_error = "Error: " + outfile + " could not be opened for writing";
		return false;
	}

	std::ostringstream ss;
	ss << inf.rdbuf();
	std::string content = ss.str();
	std::size_t pos;

	while ((pos = content.find(s1)) != std::string::npos)
	{
		otf.write(content.c_str(), pos);
		otf << s2;
		content = content.substr(pos + s1.length());
	}
	otf << content;
	return true;
}

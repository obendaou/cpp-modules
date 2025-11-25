#include "Replace.hpp"
#include <fstream>
#include <sstream>

Replace::Replace(const std::string &infile, const std::string &s1, const std::string &s2)
	: _infile(infile), _outfile(infile + ".replace"), _s1(s1), _s2(s2), _error()
{
}

const std::string &Replace::error() const { return _error; }

bool Replace::process()
{
	if (_s1.empty())
	{
		_error = "Error: string to replace is empty";
		return false;
	}

	std::ifstream inf(_infile.c_str());
	if (!inf)
	{
		_error = "Error: " + _infile + " could not be opened for reading";
		return false;
	}

	std::ostringstream ss;
	ss << inf.rdbuf();
	std::string content = ss.str();

	// Replace all occurrences of _s1 with _s2
	std::size_t pos = 0;
	while ((pos = content.find(_s1, pos)) != std::string::npos)
	{
		content.replace(pos, _s1.length(), _s2);
		pos += _s2.length();
	}

	std::ofstream otf(_outfile);
	if (!otf)
	{
		_error = "Error: " + _outfile + " could not be opened for writing";
		return false;
	}

	otf << content;
	return true;
}

#include "DataBase.hpp"
#include <sstream>

int parseHeader(const std::string &Header)
{
	if (Header.compare("date | value") != 0)
		return 1;
	return 0;
}
int parseDate(const std::string &date)
{
	std::time_t now = std::time(0);
	std::tm *ltm = std::localtime(&now);

	int _year = 1900 + ltm->tm_year;
	int _month = 1 + ltm->tm_mon;
	int _day = ltm->tm_mday;
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		return 1;
	std::string syear = date.substr(0, 4);
	std::string smonth = date.substr(5, 2);
	std::string sday = date.substr(8, 2);
	int year, month, day;
	std::stringstream sy(syear);
	std::stringstream sm(smonth);
	std::stringstream sd(sday);
	try
	{
		sy >> year;
		sm >> month;
		sd >> day;
	}
	catch (const std::exception &e)
	{
		return 1;
	}
	if (year < 2009 || year > _year)
		return 1;
	if (month < 1 || month > 12 || (year == _year && month > _month))
		return 1;
	if (day < 1 || day > 31 || (year == _year && month == _month && day > _day) || (month == 2 && year % 4 == 0 && day > 29) || (month == 2 && year % 4 != 0 && day > 28) || ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30))
		return 1;
	return 0;
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "Usage: " << argv[0] << " <input_file>" << std::endl;
		return 1;
	}
	DataBase db;
	try
	{
		db._loadData("data.csv");
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
		return 1;
	}
	std::ifstream file(argv[1]);
	if (!file.is_open())
	{
		std::cerr << "Error: Could not open file." << std::endl;
		return 1;
	}
	std::string line;
	std::getline(file, line);
	if (parseHeader(line) != 0)
	{
		std::cerr << "Error: Invalid header." << std::endl;
		return 1;
	}
	while (std::getline(file, line))
	{
		std::string date;
		size_t pos;
		pos = line.find('|');
		if (pos == std::string::npos)
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		if (pos == 0)
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		if (line[pos - 1] != ' ' || line[pos + 1] != ' ')
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		date = line.substr(0, pos - 1);
		if (parseDate(date) != 0)
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		std::string value_str = line.substr(pos + 2);
		if (std::isspace(value_str[0]))
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		std::stringstream ss(value_str);
		float value;
		if (!(ss >> value))
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}
		if (value < 0)
		{
			std::cerr << "Error: not a positive number." << std::endl;
			continue;
		}
		if (value > 1000)
		{
			std::cerr << "Error: too large a number." << std::endl;
			continue;
		}
		std::cout << date << " => " << value << " = " << db.getExchangeRate(date) * value << std::endl;
	}
}
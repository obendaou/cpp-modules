#include "DataBase.hpp"
#include <sstream>

const char *DataBase::FileOpenException::what() const throw()
{
	return "Error: Could not open file.";
}
const char *DataBase::InvalidHeaderException::what() const throw()
{
	return "Error: Invalid header.";
}
const char *DataBase::InvalidDateException::what() const throw()
{
	return "Error: Invalid date.";
}
const char *DataBase::InvalidExchangeRateException::what() const throw()
{
	return "Error: Invalid exchange rate.";
}
const char *DataBase::InvalidInputException::what() const throw()
{
	return "Error: Invalid input.";
}
DataBase::DataBase() {}
DataBase::DataBase(const DataBase &other) { *this = other; }
DataBase::~DataBase() {}
DataBase &DataBase::operator=(const DataBase &other)
{
	if (this != &other)
		this->_data = other._data;
	return *this;
}
void DataBase::parseHeader(const std::string &Header)
{
	if (Header.compare("date,exchange_rate") != 0)
		throw(InvalidHeaderException());
}
void DataBase::parseDate(const std::string &date)
{
	std::time_t now = std::time(0);
	std::tm *ltm = std::localtime(&now);

	int _year = 1900 + ltm->tm_year;
	int _month = 1 + ltm->tm_mon;
	int _day = ltm->tm_mday;
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		throw(InvalidDateException());
	std::string syear = date.substr(0, 4);
	std::string smonth = date.substr(5, 2);
	std::string sday = date.substr(8, 2);
	int year, month, day;
	try
	{
		year = std::stoi(syear);
		month = std::stoi(smonth);
		day = std::stoi(sday);
	}
	catch (const std::exception &e)
	{
		throw(InvalidDateException());
	}
	if (year < 2009 || year > _year)
		throw(InvalidDateException());
	if (month < 1 || month > 12 || (year == _year && month > _month))
		throw(InvalidDateException());
	if (day < 1 || day > 31 || (year == _year && month == _month && day > _day) || (month == 2 && year % 4 == 0 && day > 29) || (month == 2 && year % 4 != 0 && day > 28) || ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30))
		throw(InvalidDateException());
}

float DataBase::parseExchangeRate(const std::string &exchange_rate_str)
{
	if (std::isspace(exchange_rate_str[0]))
		throw(InvalidExchangeRateException());
	std::stringstream ss(exchange_rate_str);
	float exchange_rate;
	if (!(ss >> exchange_rate) || exchange_rate < 0 || !ss.eof())
		throw(InvalidExchangeRateException());
	return exchange_rate;
}
void DataBase::_loadData(const char *filename)
{
	std::ifstream file(filename);
	if (!file.is_open())
		throw FileOpenException();
	std::string line;
	std::getline(file, line);
	parseHeader(line);
	while (std::getline(file, line))
	{
		size_t pos;
		pos = line.find(',');
		if (pos == std::string::npos)
			throw(InvalidInputException());
		std::string date = line.substr(0, pos);
		parseDate(date);
		std::string exchange_rate_str = line.substr(pos + 1);
		_data[date] = parseExchangeRate(exchange_rate_str);
	}
}

float DataBase::getExchangeRate(const std::string &date) const
{
	std::map<std::string, float>::const_iterator it = _data.lower_bound(date);
	if (it == _data.end())
		it = --_data.end();
	else if (it != _data.begin() && it->first != date)
		it--;
	return it->second;
}
#ifndef DATABASE_HPP
#define DATABASE_HPP

#include <map>
#include <string>
#include <fstream>
#include <iostream>
#include <exception>
#include <ctime>
class DataBase
{
	public:
		class FileOpenException : public std::exception
		{
		public:
			const char *what() const throw();
		};
		class InvalidHeaderException : public std::exception
		{
		public:
			const char *what() const throw();
		};
		class InvalidDateException : public std::exception
		{
		public:
			const char *what() const throw();
		};
		class InvalidExchangeRateException : public std::exception
		{
		public:
			const char *what() const throw();
		};
		class InvalidInputException : public std::exception
		{
		public:
			const char *what() const throw();
		};
		DataBase(void);
		DataBase(const DataBase &other);
		~DataBase(void);
		DataBase &operator=(const DataBase &other);
		void _loadData(const char *filename);
		float getExchangeRate(const std::string &date) const;

	private:
		std::map<std::string, float> _data;
		void parseHeader(const std::string &Header);
		void parseDate(const std::string &date);
		float parseExchangeRate(const std::string &exchange_rate_str);
};

#endif
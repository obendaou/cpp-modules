#include "ScalarConverter.hpp"

#include <cctype>
#include <cerrno>
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

enum LiteralType
{
    TYPE_CHAR,
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_DOUBLE,
    TYPE_PSEUDO_FLOAT,
    TYPE_PSEUDO_DOUBLE,
    TYPE_INVALID
};

struct ParseResult
{
    LiteralType type;
    long double value;
};

bool isCharLiteral(const std::string &literal)
{
    return literal.size() == 3 && literal[0] == '\'' && literal[literal.size() - 1] == '\'';
}

bool isSignOrDigit(char c, size_t index)
{
    if (index == 0 && (c == '+' || c == '-')) {
        return true;
    }
    return std::isdigit(static_cast<unsigned char>(c)) != 0;
}

bool isIntLiteral(const std::string &literal)
{
    if (literal.empty()) {
        return false;
    }
    for (size_t index = 0; index < literal.size(); ++index) {
        if (!isSignOrDigit(literal[index], index)) {
            return false;
        }
    }
    return true;
}

bool hasDecimalOrExponent(const std::string &literal)
{
    return literal.find('.') != std::string::npos ||
           literal.find('e') != std::string::npos ||
           literal.find('E') != std::string::npos;
}

bool parseNumeric(const std::string &literal, long double &valueOut)
{
    errno = 0;
    char *endPtr = 0;
    const char *text = literal.c_str();
    long double value = std::strtold(text, &endPtr);
    if (endPtr == text || *endPtr != '\0') {
        return false;
    }
    if (errno == ERANGE) {
        return false;
    }
    valueOut = value;
    return true;
}

ParseResult parseLiteral(const std::string &literal)
{
    ParseResult result;
    result.type = TYPE_INVALID;
    result.value = 0.0L;

    if (isCharLiteral(literal)) {
        result.type = TYPE_CHAR;
        result.value = static_cast<unsigned char>(literal[1]);
        return result;
    }

    if (literal == "nan") {
        result.type = TYPE_PSEUDO_DOUBLE;
        result.value = std::numeric_limits<long double>::quiet_NaN();
        return result;
    }
    if (literal == "+inf") {
        result.type = TYPE_PSEUDO_DOUBLE;
        result.value = std::numeric_limits<long double>::infinity();
        return result;
    }
    if (literal == "-inf") {
        result.type = TYPE_PSEUDO_DOUBLE;
        result.value = -std::numeric_limits<long double>::infinity();
        return result;
    }
    if (literal == "nanf") {
        result.type = TYPE_PSEUDO_FLOAT;
        result.value = std::numeric_limits<long double>::quiet_NaN();
        return result;
    }
    if (literal == "+inff") {
        result.type = TYPE_PSEUDO_FLOAT;
        result.value = std::numeric_limits<long double>::infinity();
        return result;
    }
    if (literal == "-inff") {
        result.type = TYPE_PSEUDO_FLOAT;
        result.value = -std::numeric_limits<long double>::infinity();
        return result;
    }

    if (literal.size() > 1 && literal[literal.size() - 1] == 'f')
	{
        std::string numeric = literal.substr(0, literal.size() - 1);
        if (!hasDecimalOrExponent(numeric))
            return result;
        long double value = 0.0L;
        if (parseNumeric(numeric, value))
		{
            result.type = TYPE_FLOAT;
            result.value = value;
        }
        return result;
    }

    if (isIntLiteral(literal))
	{
        long double value = 0.0L;
        if (parseNumeric(literal, value))
		{
            result.type = TYPE_INT;
            result.value = value;
        }
        return result;
    }

    if (hasDecimalOrExponent(literal)) {
        long double value = 0.0L;
        if (parseNumeric(literal, value)) {
            result.type = TYPE_DOUBLE;
            result.value = value;
        }
    }

    return result;
}

void printChar(long double value)
{
    if (std::isnan(value) || std::isinf(value)) {
        std::cout << "char: impossible" << std::endl;
        return;
    }

    long double minChar = static_cast<long double>(std::numeric_limits<char>::min());
    long double maxChar = static_cast<long double>(std::numeric_limits<char>::max());
    if (value < minChar || value > maxChar) {
        std::cout << "char: impossible" << std::endl;
        return;
    }

    char character = static_cast<char>(static_cast<int>(value));
    if (std::isprint(static_cast<unsigned char>(character)) == 0) {
        std::cout << "char: Non displayable" << std::endl;
        return;
    }

    std::cout << "char: '" << character << "'" << std::endl;
}

void printInt(long double value)
{
    if (std::isnan(value) || std::isinf(value)) {
        std::cout << "int: impossible" << std::endl;
        return;
    }

    long double minInt = static_cast<long double>(std::numeric_limits<int>::min());
    long double maxInt = static_cast<long double>(std::numeric_limits<int>::max());
    if (value < minInt || value > maxInt) {
        std::cout << "int: impossible" << std::endl;
        return;
    }

    int intValue = static_cast<int>(value);
    std::cout << "int: " << intValue << std::endl;
}

void printFloat(long double value)
{
    std::cout << "float: ";
    if (std::isnan(value)) {
        std::cout << "nanf" << std::endl;
        return;
    }
    if (std::isinf(value)) {
        std::cout << (std::signbit(value) ? "-inff" : "+inff") << std::endl;
        return;
    }

    float floatValue = static_cast<float>(value);
    std::cout << std::fixed << std::setprecision(1) << floatValue << "f" << std::endl;
}

void printDouble(long double value)
{
    std::cout << "double: ";
    if (std::isnan(value)) {
        std::cout << "nan" << std::endl;
        return;
    }
    if (std::isinf(value)) {
        std::cout << (std::signbit(value) ? "-inf" : "+inf") << std::endl;
        return;
    }

    double doubleValue = static_cast<double>(value);
    std::cout << std::fixed << std::setprecision(1) << doubleValue << std::endl;
}

ScalarConverter::ScalarConverter() {}

void ScalarConverter::convert(const std::string &literal)
{
    ParseResult result = parseLiteral(literal);
    if (result.type == TYPE_INVALID)
	{
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
        return;
    }

    printChar(result.value);
    printInt(result.value);
    printFloat(result.value);
    printDouble(result.value);
}

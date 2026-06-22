#include "RPN.hpp"

RPN::RPN() {}
RPN::RPN(const RPN &other) { *this = other; }
RPN::~RPN() {}
RPN &RPN::operator=(const RPN &other)
{	if (this != &other)
		*this = other;
	return *this;
}

bool RPN::isOperator(char c)
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

bool RPN::isDigit(char c)
{
	return (c >= '0' && c <= '9');
}

int RPN::performOperation(int a, int b, char op)
{
	switch (op)
	{
		case '+':
			return a + b;
		case '-':
			return a - b;
		case '*':
			return a * b;
		case '/':
			return a / b;
		default:
			return 0;
	}
}

void RPN::calculate(const std::string &expression)
{
	std::stack<int> s;
	for (size_t i = 0; i < expression.length(); i++)
	{
		if (isDigit(expression[i]))
			s.push(expression[i] - '0');
		else if (isOperator(expression[i]))
		{
			if (s.size() < 2)
			{
				std::cerr << "Error: Invalid expression." << std::endl;
				return;
			}
			int b = s.top();
			s.pop();
			int a = s.top();
			s.pop();
			if (expression[i] == '/' && b == 0)
			{
				std::cerr << "Error: Division by zero." << std::endl;
				return;
			}
			int result = performOperation(a, b, expression[i]);
			s.push(result);
		}
		else if (!std::isspace(expression[i]))
		{
			std::cerr << "Error: Invalid character in expression." << std::endl;
			return;
		}
	}
	if (s.size() != 1)
	{
		std::cerr << "Error: Invalid expression." << std::endl;
		return;
	}
	std::cout << s.top() << std::endl;
}
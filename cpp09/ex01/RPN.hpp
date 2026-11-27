#ifndef RPN_HPP
# define RPN_HPP
#include <iostream>
#include <stack>
class RPN
{
	public:
		RPN();
		RPN(const RPN &other);
		~RPN();
		RPN &operator=(const RPN &other);
		void calculate(const std::string &expression);
	private:
		bool isOperator(char c);
		bool isDigit(char c);
		int performOperation(int a, int b, char op);
};
#endif
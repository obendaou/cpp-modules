#ifndef PMERGEME_HPP
# define PMERGEME_HPP
#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <ctime>
#include <cmath>

class PmergeMe
{
	public:
		PmergeMe();
		PmergeMe(const PmergeMe &other);
		~PmergeMe();
		PmergeMe &operator=(const PmergeMe &other);
		void sort(int argc, char **argv);
	private:
		std::vector<int> _vector;
		std::deque<int> _deque;
		void mergeInsertSortVector(std::vector<int> &vec, int left, int right);
		void mergeInsertSortDeque(std::deque<int> &deq, int left, int right);
};
#endif
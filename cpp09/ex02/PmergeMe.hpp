#ifndef PMERGEME_HPP
# define PMERGEME_HPP
#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <ctime>
#include <cmath>
#include <limits>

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
		void fordJohnsonSortV();
		void fordJohnsonSortDQ();
		void fordJohnsonRecursive(std::vector<int> &indices);
		void fordJohnsonRecursive(std::deque<int> &indices);
		int binarySearchIndices(const std::vector<int> &main_chain, int target_idx, int end_pos);
		int binarySearchIndices(const std::deque<int> &main_chain, int target_idx, int end_pos);
	

};
#endif
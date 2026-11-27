#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}
PmergeMe::PmergeMe(const PmergeMe &other) { *this = other; }
PmergeMe::~PmergeMe() {}
PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		this->_vector = other._vector;
		this->_deque = other._deque;
	}
	return *this;
}

std::vector<size_t> getJacobsthalSequence(size_t n)
{
	std::vector<size_t> jacobsthal;
	jacobsthal.push_back(0);
	jacobsthal.push_back(1);
	while (jacobsthal.back() < n)
	{
		size_t next_val = jacobsthal.back() + 2 * jacobsthal[jacobsthal.size() - 2];
		jacobsthal.push_back(next_val);
	}
	return jacobsthal;
}

int PmergeMe::binarySearchIndices(const std::vector<int> &main_chain, int target_idx, int end_pos)
{
	int left = 0, right = end_pos;
	while (left < right)
	{
		int mid = left + (right - left) / 2;
		if (_vector[main_chain[mid]] < _vector[target_idx])
			left = mid + 1;
		else
			right = mid;
	}
	return left;
}

void PmergeMe::fordJohnsonRecursive(std::vector<int> &indices)
{
	int n = indices.size();
	if (n <= 1)
		return;
	std::vector<int> winners;
	std::vector<int> losers;
	std::vector<int> loser_of(_vector.size(), -1);
	bool has_straggler = (n % 2 != 0);
	int straggler = has_straggler ? indices.back() : -1;
	for (int i = 0; i < n / 2; ++i)
	{
		int p1 = indices[2 * i];
		int p2 = indices[2 * i + 1];
		if (_vector[p1] < _vector[p2])
			std::swap(p1, p2);
		winners.push_back(p1);
		losers.push_back(p2);
		loser_of[p1] = p2;
	}
	fordJohnsonRecursive(winners);
	std::vector<int> main_chain = winners;
	std::vector<int> pendulous;
	for (size_t k = 0; k < winners.size(); ++k)
		pendulous.push_back(loser_of[winners[k]]);
	main_chain.insert(main_chain.begin(), pendulous[0]);
	std::vector<size_t> jacob = getJacobsthalSequence(pendulous.size());
	size_t last_jacob = 1;
	for (size_t i = 2; i < jacob.size() && last_jacob < pendulous.size(); ++i)
	{
		size_t current_jacob = std::min(pendulous.size(), jacob[i]);
		for (size_t j = current_jacob; j > last_jacob; --j)
		{
			int p_idx = pendulous[j - 1];
			int paired_winner_idx = winners[j - 1];
			std::vector<int>::iterator bound_it = std::find(main_chain.begin(), main_chain.end(), paired_winner_idx);
			int search_space = std::distance(main_chain.begin(), bound_it);
			int insert_pos = binarySearchIndices(main_chain, p_idx, search_space);
			main_chain.insert(main_chain.begin() + insert_pos, p_idx);
		}
		last_jacob = current_jacob;
	}
	if (has_straggler)
	{
		int insert_pos = binarySearchIndices(main_chain, straggler, main_chain.size());
		main_chain.insert(main_chain.begin() + insert_pos, straggler);
	}
	indices = main_chain;
}

void PmergeMe::fordJohnsonSortV()
{
	if (_vector.size() <= 1)
		return;
	std::vector<int> indices(_vector.size());
	for (size_t i = 0; i < indices.size(); ++i)
		indices[i] = i;
	fordJohnsonRecursive(indices);
	std::vector<int> sorted_arr(_vector.size());
	for (size_t i = 0; i < indices.size(); ++i)
		sorted_arr[i] = _vector[indices[i]];
	_vector = sorted_arr;
}

int PmergeMe::binarySearchIndices(const std::deque<int> &main_chain, int target_idx, int end_pos)
{
	int left = 0, right = end_pos;
	while (left < right)
	{
		int mid = left + (right - left) / 2;
		if (_deque[main_chain[mid]] < _deque[target_idx])
			left = mid + 1;
		else
			right = mid;
	}
	return left;
}

void PmergeMe::fordJohnsonRecursive(std::deque<int> &indices)
{
	int n = indices.size();
	if (n <= 1)
		return;
	std::deque<int> winners;
	std::deque<int> losers;
	std::deque<int> loser_of(_deque.size(), -1);
	bool has_straggler = (n % 2 != 0);
	int straggler = has_straggler ? indices.back() : -1;
	for (int i = 0; i < n / 2; ++i)
	{
		int p1 = indices[2 * i];
		int p2 = indices[2 * i + 1];
		if (_deque[p1] < _deque[p2])
			std::swap(p1, p2);
		winners.push_back(p1);
		losers.push_back(p2);
		loser_of[p1] = p2;
	}
	fordJohnsonRecursive(winners);
	std::deque<int> main_chain = winners;
	std::deque<int> pendulous;
	for (size_t k = 0; k < winners.size(); ++k)
		pendulous.push_back(loser_of[winners[k]]);
	main_chain.insert(main_chain.begin(), pendulous[0]);
	std::vector<size_t> jacob = getJacobsthalSequence(pendulous.size());
	size_t last_jacob = 1;
	for (size_t i = 2; i < jacob.size() && last_jacob < pendulous.size(); ++i)
	{
		size_t current_jacob = std::min(pendulous.size(), jacob[i]);
		for (size_t j = current_jacob; j > last_jacob; --j)
		{
			int p_idx = pendulous[j - 1];
			int paired_winner_idx = winners[j - 1];
			std::deque<int>::iterator bound_it = std::find(main_chain.begin(), main_chain.end(), paired_winner_idx);
			int search_space = std::distance(main_chain.begin(), bound_it);
			int insert_pos = binarySearchIndices(main_chain, p_idx, search_space);
			main_chain.insert(main_chain.begin() + insert_pos, p_idx);
		}
		last_jacob = current_jacob;
	}
	if (has_straggler)
	{
		int insert_pos = binarySearchIndices(main_chain, straggler, main_chain.size());
		main_chain.insert(main_chain.begin() + insert_pos, straggler);
	}
	indices = main_chain;
}

void PmergeMe::fordJohnsonSortDQ()
{
	if (_deque.size() <= 1)
		return;
	std::deque<int> indices(_deque.size());
	for (size_t i = 0; i < indices.size(); ++i)
		indices[i] = i;
	fordJohnsonRecursive(indices);
	std::deque<int> sorted_arr(_deque.size());
	for (size_t i = 0; i < indices.size(); ++i)
		sorted_arr[i] = _deque[indices[i]];
	_deque = sorted_arr;
}

void PmergeMe::sort(int argc, char **argv)
{
	std::clock_t start = std::clock();
	for (int i = 1; i < argc; i++)
	{
		int num;
		char *endptr;
		long val = std::strtol(argv[i], &endptr, 10);
		if (*endptr != '\0')
		{
			std::cerr << "Error: Invalid input." << std::endl;
			return;
		}
		if (val < 0 || val > std::numeric_limits<int>::max())
		{
			std::cerr << "Error: Input out of range." << std::endl;
			return;
		}
		num = static_cast<int>(val);
		this->_vector.push_back(num);
	}
	fordJohnsonSortV();
	std::clock_t end = std::clock();
	double vectorTime = double(end - start) / CLOCKS_PER_SEC * 1000;
	start = std::clock();
	for (int i = 1; i < argc; i++)
	{
		int num;
		char *endptr;
		long val = std::strtol(argv[i], &endptr, 10);
		if (*endptr != '\0')
		{
			std::cerr << "Error: Invalid input." << std::endl;
			return;
		}
		num = static_cast<int>(val);
		this->_deque.push_back(num);
	}
	fordJohnsonSortDQ();
	end = std::clock();
	double dequeTime = double(end - start) / CLOCKS_PER_SEC * 1000;
	std::cout << "Before: ";
	for (int i = 1; i < argc; i++)
		std::cout << argv[i] << " ";
	std::cout << std::endl;
	std::cout << "After: ";
	for (size_t i = 0; i < this->_vector.size(); i++)
		std::cout << this->_vector[i] << " ";
	std::cout << std::endl;
	std::cout << "Time to process a range of " << this->_vector.size() << " elements with std::vector: " << vectorTime << " us" << std::endl;
	std::cout << "Time to process a range of " << this->_deque.size() << " elements with std::deque: " << dequeTime << " us" << std::endl;
}

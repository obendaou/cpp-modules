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
std::vector<size_t> generateJacobsthalNumbers(size_t max)
{
	std::vector<size_t> seq;
	seq.push_back(1);

	for (int k = 2;; ++k)
	{
		size_t tk = (static_cast<size_t>(std::pow(2.0, k + 1)) + std::pow(-1.0, k)) / 3;
		if (tk > max)
			break;
		seq.push_back(tk);
	}
	return seq;
}

// Generate insertion order: b3, b2; b5, b4; b11, b10, ..., b6; etc.
std::vector<size_t> generateInsertionOrder(size_t n)
{
	std::vector<size_t> order;
	if (n == 0)
		return order;

	std::vector<size_t> jacob = generateJacobsthalNumbers(n);
	std::vector<bool> added(n + 1, false);

	size_t prev = 1;
	for (size_t i = 1; i < jacob.size(); ++i)
	{
		size_t curr = (jacob[i] > n) ? n : jacob[i];

		// Add elements from curr down to prev+1
		for (size_t j = curr; j > prev; --j)
		{
			if (!added[j])
			{
				order.push_back(j);
				added[j] = true;
			}
		}
		prev = jacob[i];
	}

	// Add any remaining elements starting from 1
	for (size_t j = 1; j <= n; ++j)
	{
		if (!added[j])
			order.push_back(j);
	}

	return order;
}

void fordJohnsonSort(std::vector<int> &arr)
{
	if (arr.size() <= 1)
		return;

	std::vector<std::pair<int, int> > pairs;
	size_t i = 0;

	while (i + 1 < arr.size())
	{
		if (arr[i] >= arr[i + 1])
			pairs.push_back(std::make_pair(arr[i], arr[i + 1]));
		else
			pairs.push_back(std::make_pair(arr[i + 1], arr[i]));
		i += 2;
	}
	if (pairs.empty())
		return;

	std::vector<int> bValues;
	for (size_t j = 0; j < pairs.size(); ++j)
		bValues.push_back(pairs[j].first);

	if (bValues.size() > 1)
		fordJohnsonSort(bValues);

	std::vector<std::pair<int, int> > sortedPairs;
	std::vector<bool> used(pairs.size(), false);

	for (size_t j = 0; j < bValues.size(); ++j)
	{
		for (size_t k = 0; k < pairs.size(); ++k)
		{
			if (!used[k] && pairs[k].first == bValues[j])
			{
				sortedPairs.push_back(pairs[k]);
				used[k] = true;
				break;
			}
		}
	}
	pairs = sortedPairs;

	std::vector<int> mainChain;

	for (size_t j = 0; j < pairs.size(); ++j)
		mainChain.push_back(pairs[j].first);

	if (!pairs.empty())
	{
		int a1 = pairs[0].second;
		std::vector<int>::iterator pos = std::lower_bound(
			mainChain.begin(), mainChain.end(), a1);
		mainChain.insert(pos, a1);
	}

	// STEP 5: Insert remaining a values in Jacobsthal order
	// Collect pending a values (a2, a3, a4, ...)
	std::vector<int> pend;
	for (size_t j = 1; j < pairs.size(); ++j)
		pend.push_back(pairs[j].second);

	// Generate insertion order based on Jacobsthal sequence
	std::vector<size_t> insertOrder = generateInsertionOrder(pend.size());

	// Insert each pending element using binary search
	for (size_t j = 0; j < insertOrder.size(); ++j)
	{
		size_t idx = insertOrder[j] - 1;
		if (idx < pend.size())
		{
			int val = pend[idx];
			std::vector<int>::iterator pos = std::lower_bound(
				mainChain.begin(), mainChain.end(), val);
			mainChain.insert(pos, val);
		}
	}

	if (i < arr.size())
	{
		std::vector<int>::iterator pos = std::lower_bound(
			mainChain.begin(), mainChain.end(), arr[i]);
		mainChain.insert(pos, arr[i]);
	}

	arr = mainChain;
}
void PmergeMe::sort(int argc, char **argv)
{
	for (int i = 1; i < argc; i++)
	{
		int num;
		try
		{
			num = std::stoi(argv[i]);
		}
		catch (const std::exception &e)
		{
			std::cerr << "Error: Invalid input." << std::endl;
			return;
		}
		if (num < 0)
		{
			std::cerr << "Error: Negative numbers are not allowed." << std::endl;
			return;
		}
		this->_vector.push_back(num);
		this->_deque.push_back(num);
	}
	std::clock_t start = std::clock();
	fordJohnsonSort(this->_vector);
	std::clock_t end = std::clock();
	double vectorTime = double(end - start) / CLOCKS_PER_SEC * 10;

	start = std::clock();
	this->mergeInsertSortDeque(this->_deque, 0, this->_deque.size() - 1);
	end = std::clock();
	double dequeTime = double(end - start) / CLOCKS_PER_SEC * 10;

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

void PmergeMe::mergeInsertSortVector(std::vector<int> &vec, int left, int right)
{
	if (vec.empty() || left >= right)
		return;

	std::vector<int> mainChain;
	std::vector<int> pending;

	int i = left;
	while (i + 1 <= right)
	{
		int a = vec[i];
		int b = vec[i + 1];
		if (a < b)
		{
			mainChain.push_back(b);
			pending.push_back(a);
		}
		else
		{
			mainChain.push_back(a);
			pending.push_back(b);
		}
		i += 2;
	}

	if (i <= right)
		mainChain.push_back(vec[i]);

	if (mainChain.size() > 1)
		mergeInsertSortVector(mainChain, 0, static_cast<int>(mainChain.size()) - 1);

	// Step 4: Insert a1 (first pending element)
	if (!pending.empty())
	{
		int a1 = pending[0];
		std::vector<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), a1);
		mainChain.insert(pos, a1);
	}

	// Step 5: Insert remaining pending elements (a2, a3, ...) using Jacobsthal sequence order
	if (pending.size() > 1)
	{
		std::vector<size_t> insertOrder = generateInsertionOrder(pending.size() - 1);

		for (size_t k = 0; k < insertOrder.size(); ++k)
		{
			size_t idx = insertOrder[k]; // idx is 1-based, so pending[1] is a2
			if (idx < pending.size())
			{
				int val = pending[idx];
				std::vector<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), val);
				mainChain.insert(pos, val);
			}
		}
	}

	for (size_t idx = 0; idx < mainChain.size(); ++idx)
		vec[left + static_cast<int>(idx)] = mainChain[idx];
}

void PmergeMe::mergeInsertSortDeque(std::deque<int> &deq, int left, int right)
{
	if (deq.empty() || left >= right)
		return;

	std::deque<int> mainChain;
	std::vector<int> pending;

	int i = left;
	while (i + 1 <= right)
	{
		int a = deq[i];
		int b = deq[i + 1];
		if (a < b)
		{
			mainChain.push_back(b);
			pending.push_back(a);
		}
		else
		{
			mainChain.push_back(a);
			pending.push_back(b);
		}
		i += 2;
	}

	if (i <= right)
		mainChain.push_back(deq[i]);

	if (mainChain.size() > 1)
		mergeInsertSortDeque(mainChain, 0, static_cast<int>(mainChain.size()) - 1);

	// Step 4: Insert a1 (first pending element)
	if (!pending.empty())
	{
		int a1 = pending[0];
		std::deque<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), a1);
		mainChain.insert(pos, a1);
	}

	// Step 5: Insert remaining pending elements (a2, a3, ...) using Jacobsthal sequence order
	if (pending.size() > 1)
	{
		std::vector<size_t> insertOrder = generateInsertionOrder(pending.size() - 1);

		for (size_t k = 0; k < insertOrder.size(); ++k)
		{
			size_t idx = insertOrder[k]; // idx is 1-based, so pending[1] is a2
			if (idx < pending.size())
			{
				int val = pending[idx];
				std::deque<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), val);
				mainChain.insert(pos, val);
			}
		}
	}

	for (int idx = 0; idx < static_cast<int>(mainChain.size()); ++idx)
		deq[left + idx] = mainChain[idx];
}

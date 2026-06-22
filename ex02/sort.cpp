#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

// Ford-Johnson Merge Insertion Sort Implementation
// Based on "The Art of Computer Programming" by Donald Knuth, Volume 3, Section 5.3.1

// Generate the Jacobsthal numbers: t_k = (2^(k+1) + (-1)^k) / 3
// Sequence: 1, 3, 5, 11, 21, 43, 85, 171, ...
std::vector<size_t> generateJacobsthalNumbers(size_t max) {
    std::vector<size_t> seq;
    seq.push_back(1);
    
    for (int k = 2; ; ++k) {
        size_t tk = (static_cast<size_t>(std::pow(2.0, k + 1)) + (k % 2 == 0 ? 1 : -1)) / 3;
        if (tk > max)
            break;
        seq.push_back(tk);
    }
    return seq;
}

// Generate insertion order: b3, b2; b5, b4; b11, b10, ..., b6; etc.
std::vector<size_t> generateInsertionOrder(size_t n) {
    std::vector<size_t> order;
    if (n == 0)
        return order;
    
    std::vector<size_t> jacob = generateJacobsthalNumbers(n);
    std::vector<bool> added(n + 1, false);
    
    size_t prev = 1;
    for (size_t i = 1; i < jacob.size(); ++i) {
        size_t curr = (jacob[i] > n) ? n : jacob[i];
        
        // Add elements from curr down to prev+1
        for (size_t j = curr; j > prev; --j) {
            if (!added[j]) {
                order.push_back(j);
                added[j] = true;
            }
        }
        prev = jacob[i];
    }
    
    // Add any remaining elements starting from 1
    for (size_t j = 1; j <= n; ++j) {
        if (!added[j])
            order.push_back(j);
    }
    
    return order;
}

// Ford-Johnson Merge-Insertion Sort
void fordJohnsonSort(std::vector<int>& arr) {
    size_t n = arr.size();
    if (n <= 1)
        return;
    
    // STEP 1: Pair the numbers
    std::vector<std::pair<int, int> > pairs; // (b, a) where b >= a
    size_t i = 0;
    
    while (i + 1 < n) {
        // STEP 2: Sort inside each pair (larger first, smaller second)
        if (arr[i] >= arr[i + 1])
            pairs.push_back(std::make_pair(arr[i], arr[i + 1]));
        else
            pairs.push_back(std::make_pair(arr[i + 1], arr[i]));
        i += 2;
    }
    
    // Handle straggler (odd element)
    int straggler = 0;
    bool hasStraggler = (i < n);
    if (hasStraggler)
        straggler = arr[i];
    
    if (pairs.empty()) {
        // Only straggler
        return;
    }
    
    // STEP 3: Sort pairs by b (recursively sort the b values)
    // Extract b values
    std::vector<int> bValues;
    for (size_t j = 0; j < pairs.size(); ++j)
        bValues.push_back(pairs[j].first);
    
    // Recursively sort b values
    if (bValues.size() > 1)
        fordJohnsonSort(bValues);
    
    // Reorder pairs to match sorted b values
    std::vector<std::pair<int, int> > sortedPairs;
    std::vector<bool> used(pairs.size(), false);
    
    for (size_t j = 0; j < bValues.size(); ++j) {
        // Find the first unused pair with this b value
        for (size_t k = 0; k < pairs.size(); ++k) {
            if (!used[k] && pairs[k].first == bValues[j]) {
                sortedPairs.push_back(pairs[k]);
                used[k] = true;
                break;
            }
        }
    }
    pairs = sortedPairs;
    
    // STEP 4: Build the main chain
    // Start with: b1, b2, b3, ... (all the b values)
    // Then insert a1 (the first a value)
    std::vector<int> mainChain;
    
    // Add all b values
    for (size_t j = 0; j < pairs.size(); ++j)
        mainChain.push_back(pairs[j].first);
    
    // Insert a1 (first a value) at the beginning
    if (!pairs.empty()) {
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
    for (size_t j = 0; j < insertOrder.size(); ++j) {
        size_t idx = insertOrder[j] - 1;
        if (idx < pend.size()) {
            int val = pend[idx];
            std::vector<int>::iterator pos = std::lower_bound(
                mainChain.begin(), mainChain.end(), val);
            mainChain.insert(pos, val);
        }
    }
    
    // Insert straggler if exists
    if (hasStraggler) {
        std::vector<int>::iterator pos = std::lower_bound(
            mainChain.begin(), mainChain.end(), straggler);
        mainChain.insert(pos, straggler);
    }
    
    arr = mainChain;
}

// Print helper
void printArray(const std::vector<int>& arr, const std::string& label) {
    std::cout << label;
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i];
        if (i < arr.size() - 1)
            std::cout << " ";
    }
    std::cout << std::endl;
}

// Test
int main() {
    std::cout << "=== Ford-Johnson Merge Insertion Sort ===" << std::endl;
    
    // Test 1: 21 elements
    std::vector<int> test1;
    for (int i = 21; i >= 1; --i)
        test1.push_back(i);
    
    std::cout << "\nTest 1: 21 elements (reverse)" << std::endl;
    printArray(test1, "Before: ");
    fordJohnsonSort(test1);
    printArray(test1, "After:  ");
    
    bool ok = true;
    for (size_t i = 1; i < test1.size(); ++i)
        if (test1[i] < test1[i-1]) ok = false;
    std::cout << "Status: " << (ok ? "SORTED ✓" : "NOT SORTED ✗") << std::endl;
    
    // Test 2: Example from article
    std::vector<int> test2;
    int arr2[] = {3, 5, 9, 7, 4, 8};
    for (int i = 0; i < 6; ++i)
        test2.push_back(arr2[i]);
    
    std::cout << "\nTest 2: Example (6 elements)" << std::endl;
    printArray(test2, "Before: ");
    fordJohnsonSort(test2);
    printArray(test2, "After:  ");
    
    ok = true;
    for (size_t i = 1; i < test2.size(); ++i)
        if (test2[i] < test2[i-1]) ok = false;
    std::cout << "Status: " << (ok ? "SORTED ✓" : "NOT SORTED ✗") << std::endl;
    
    // Test 3: 12 elements
    std::vector<int> test3;
    for (int i = 12; i >= 1; --i)
        test3.push_back(i);
    
    std::cout << "\nTest 3: 12 elements (S(12)=30)" << std::endl;
    printArray(test3, "Before: ");
    fordJohnsonSort(test3);
    printArray(test3, "After:  ");
    
    ok = true;
    for (size_t i = 1; i < test3.size(); ++i)
        if (test3[i] < test3[i-1]) ok = false;
    std::cout << "Status: " << (ok ? "SORTED ✓" : "NOT SORTED ✗") << std::endl;
    
    // Test 4: Random
    std::vector<int> test4;
    int arr4[] = {15, 3, 9, 1, 7, 12, 5, 11, 2, 8};
    for (int i = 0; i < 10; ++i)
        test4.push_back(arr4[i]);
    
    std::cout << "\nTest 4: 10 elements (random)" << std::endl;
    printArray(test4, "Before: ");
    fordJohnsonSort(test4);
    printArray(test4, "After:  ");
    
    ok = true;
    for (size_t i = 1; i < test4.size(); ++i)
        if (test4[i] < test4[i-1]) ok = false;
    std::cout << "Status: " << (ok ? "SORTED ✓" : "NOT SORTED ✗") << std::endl;
    
    std::cout << "\n=== All tests completed ===" << std::endl;
    return 0;
}

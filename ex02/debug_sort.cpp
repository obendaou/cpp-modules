#include <iostream>
#include <vector>

int main() {
    // Test case: 3 5 9 7 4 8
    std::vector<int> arr;
    arr.push_back(3);
    arr.push_back(5);
    arr.push_back(9);
    arr.push_back(7);
    arr.push_back(4);
    arr.push_back(8);
    
    std::cout << "Input: ";
    for (size_t i = 0; i < arr.size(); ++i)
        std::cout << arr[i] << " ";
    std::cout << "\n\n";
    
    // Step 1: Pair
    std::vector<std::pair<int, int> > pairs;
    for (size_t i = 0; i + 1 < arr.size(); i += 2) {
        if (arr[i] >= arr[i + 1])
            pairs.push_back(std::make_pair(arr[i], arr[i + 1]));
        else
            pairs.push_back(std::make_pair(arr[i + 1], arr[i]));
    }
    
    std::cout << "Step 1 - Pairs (b,a):\n";
    for (size_t i = 0; i < pairs.size(); ++i)
        std::cout << "  (" << pairs[i].first << "," << pairs[i].second << ")\n";
    
    // Step 3: Extract b values
    std::vector<int> bValues;
    for (size_t i = 0; i < pairs.size(); ++i)
        bValues.push_back(pairs[i].first);
    
    std::cout << "\nStep 3 - b values before sort: ";
    for (size_t i = 0; i < bValues.size(); ++i)
        std::cout << bValues[i] << " ";
    std::cout << "\n";
    
    // The b values need to be sorted: 5, 8, 9
    // After sorting: 5, 8, 9
    // This means pairs should be reordered to: (5,3), (8,4), (9,7)
    
    std::cout << "\nExpected pair order after sorting by b:\n";
    std::cout << "  (5,3)\n";
    std::cout << "  (8,4)\n";
    std::cout << "  (9,7)\n";
    
    std::cout << "\nStep 4 - Main chain should be:\n";
    std::cout << "  All b values: 5 8 9\n";
    std::cout << "  Insert a1 (which is 3): 3 5 8 9\n";
    
    std::cout << "\nStep 5 - Insert remaining a values (4, 7):\n";
    std::cout << "  Insert 4: 3 4 5 8 9\n";
    std::cout << "  Insert 7: 3 4 5 7 8 9\n";
    
    std::cout << "\nFinal: 3 4 5 7 8 9 (should have 6 elements)\n";
    
    return 0;
}

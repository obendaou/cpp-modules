#include <iostream>
#include <vector>

void printVec(const std::vector<int>& v) {
    for (size_t i = 0; i < v.size(); ++i)
        std::cout << v[i] << " ";
    std::cout << "(size=" << v.size() << ")" << std::endl;
}

int main() {
    std::vector<int> arr;
    arr.push_back(3);
    arr.push_back(5);
    arr.push_back(9);
    arr.push_back(7);
    arr.push_back(4);
    arr.push_back(8);
    
    std::cout << "Input: ";
    printVec(arr);
    
    // Pair them
    std::vector<std::pair<int,int> > pairs;
    for (size_t i = 0; i + 1 < arr.size(); i += 2) {
        if (arr[i] <= arr[i+1])
            pairs.push_back(std::make_pair(arr[i+1], arr[i]));
        else
            pairs.push_back(std::make_pair(arr[i], arr[i+1]));
        std::cout << "Pair " << i/2 << ": (" << pairs.back().first << ", " << pairs.back().second << ")" << std::endl;
    }
    
    std::cout << "Total pairs: " << pairs.size() << std::endl;
    std::cout << "Expected elements: " << arr.size() << std::endl;
    std::cout << "Elements in pairs: " << (pairs.size() * 2) << std::endl;
    
    return 0;
}

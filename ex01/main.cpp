#include <iostream>
#include <string>
#include <cstddef>
#include <cctype>
#include "iter.hpp"

template <typename T>
void printElem(T &elem)
{
    std::cout << elem << " ";
}

template <typename T>
void addOne(T &elem)
{
    ++elem;
}

void toUpper(std::string &s)
{
    for (std::size_t i = 0; i < s.size(); ++i)
        s[i] = static_cast<char>(std::toupper(static_cast<unsigned char>(s[i])));
}

int main()
{
    int intArr[] = {0, 1, 2, 3, 4};
    std::size_t intLen = sizeof(intArr) / sizeof(intArr[0]);

    std::cout << "intArr: ";
    iter(intArr, intLen, printElem<int>);
    std::cout << std::endl;

    iter(intArr, intLen, addOne<int>);
    std::cout << "after addOne: ";
    iter(intArr, intLen, printElem<int>);
    std::cout << std::endl << std::endl;

    double dblArr[] = {0.5, 1.5, 2.5};
    std::size_t dblLen = sizeof(dblArr) / sizeof(dblArr[0]);

    std::cout << "dblArr: ";
    iter(dblArr, dblLen, printElem<double>);
    std::cout << std::endl;

    iter(dblArr, dblLen, addOne<double>);
    std::cout << "after addOne: ";
    iter(dblArr, dblLen, printElem<double>);
    std::cout << std::endl << std::endl;

    std::string strArr[] = {"Hello", "world", "cpp"};
    std::size_t strLen = sizeof(strArr) / sizeof(strArr[0]);

    std::cout << "strArr: ";
    iter(strArr, strLen, printElem<std::string>);
    std::cout << std::endl;

    iter(strArr, strLen, toUpper);
    std::cout << "after toUpper: ";
    iter(strArr, strLen, printElem<std::string>);
    std::cout << std::endl << std::endl;

    const char *cArr[] = {"one", "two", "three"};
    std::size_t cLen = sizeof(cArr) / sizeof(cArr[0]);

    std::cout << "cArr: ";
    iter(cArr, cLen, printElem<const char *>);
    std::cout << std::endl;

    return 0;
}

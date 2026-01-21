#include <iostream>
#include <vector>
#include "Windows.h"

template <class T>
T CalcSquare(T& value)
{
    return value * value;
}

template <class T>
std::vector<T> CalcSquare(std::vector<T>& v)
{
    if (!v.empty())
    {
        for (int i = 0; i < v.size(); i++)
        {
            v[i] = v[i] * v[i];
        }
    }
    return v;
}

template <>
std::string CalcSquare(std::string& value)
{
    return value + "*" + value;
}

template <class T>
static void printVector(std::vector<T>& v) {
    for (const auto& value : v)
        std::cout << value << " ";
}

int main()
{
    SetConsoleOutputCP(1251);
    int a = 5;
    double b = 5.25;
    std::string str = "Hello";
    std::cout << a << " в квадрате = " << CalcSquare(a) << std::endl;
    std::cout << b << " в квадрате = " << CalcSquare(b) << std::endl;
    std::cout << str << " в квадрате = " << CalcSquare(str) << std::endl;
    std::vector<int> v{1,2,3,4,5,6,7,8,9,10};
    std::cout << "Вектор {";
    printVector(v);
    std::cout << "} в квадрате = ";
    CalcSquare(v);
    printVector(v);
    std::cout << std::endl;
    std::vector<double> v2{ 1.5,2.25,3,4.05,5,6.3,7.2,8,9.11,10.15};
    std::cout << "Вектор {";
    printVector(v2);
    std::cout << "} в квадрате = ";
    CalcSquare(v2);
    printVector(v2);
    std::cout << std::endl;

    return 0;
}
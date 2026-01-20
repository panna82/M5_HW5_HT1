#include <iostream>
#include <vector>
#include "Windows.h"

template <class T>
T square(T& value)
{
    return value * value;
}

template <>
std::string square(std::string& value)
{
    return value + "*" + value;
}

template <>
std::vector<int> square(std::vector<int>& v)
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
static void printVector(std::vector<int>& v) {
    for (const auto& value : v)
        std::cout << value << " ";
}

int main()
{
    SetConsoleOutputCP(1251);
    int a = 5;
    double b = 5.25;
    std::string str = "Hello";
    std::cout << a << " в квадрате = " << square(a) << std::endl;
    std::cout << b << " в квадрате = " << square(b) << std::endl;
    std::cout << str << " в квадрате = " << square(str) << std::endl;
    std::vector<int> v{ 1,2,3,4,5,6,7,8,9,10 };
    std::cout << "Вектор {";
    printVector(v);
    std::cout << "} в квадрате = ";
    square(v);
    printVector(v);
    std::cout << std::endl;

}
#include <iostream>
#include "Array.hpp"

int main()
{
    // Test default constructor
    Array<int> empty;
    std::cout << "Empty array size: " << empty.size() << std::endl;

    // Test constructor with size
    Array<int> arr(5);
    std::cout << "Array size: " << arr.size() << std::endl;

    // Test accessing elements
    for (unsigned int i = 0; i < 5; i++)
        arr[i] = i * 10;

    std::cout << "Array elements: ";
    for (unsigned int i = 0; i < 5; i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;

    // Test copy constructor
    Array<int> copy(arr);
    std::cout << "Copy array size: " << copy.size() << std::endl;
    std::cout << "Copy elements: ";
    for (unsigned int i = 0; i < 5; i++)
        std::cout << copy[i] << " ";
    std::cout << std::endl;

    // Test assignment operator
    Array<int> assigned;
    assigned = arr;
    std::cout << "Assigned array size: " << assigned.size() << std::endl;

    // Test with strings
    Array<std::string> strArr(3);
    strArr[0] = "Hello";
    strArr[1] = "World";
    strArr[2] = "!";
    
    std::cout << "String array: ";
    for (unsigned int i = 0; i < 3; i++)
        std::cout << strArr[i] << " ";
    std::cout << std::endl;

    return 0;
}

#include <iostream>
#include "Array.hpp"

int main()
{
    Array<int> arr(5);
    
    arr[0] = 42;
    arr[4] = 99;
    
    std::cout << "arr[0]: " << arr[0] << std::endl;
    std::cout << "arr[4]: " << arr[4] << std::endl;
    
    try {
        std::cout << arr[5] << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
    
    Array<int> copy(arr);
    copy[0] = 100;
    
    std::cout << "Original arr[0]: " << arr[0] << std::endl;
    std::cout << "Copy arr[0]: " << copy[0] << std::endl;
    
    return 0;
}

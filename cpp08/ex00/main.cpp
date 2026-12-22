#include "easyfind.hpp"
#include <vector>
#include <iostream>
int main(){
    std::vector<int> c;

    for (int i = 0; i < 5; i++)
        c.push_back(i);
    try{
        std::cout << *easyfind(c, 4) << std::endl;
    }
    catch(std::exception &e){
        std::cout << e.what();
    }

    c.erase(std::find(c.begin(), c.end(), 4));

    try{
        std::cout << *easyfind(c, 4) << std::endl;
    }
    catch(std::exception &e){
        std::cout << e.what();
    }

}
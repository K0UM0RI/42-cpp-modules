#ifndef TOOLS_HPP
#define TOOLS_HPP

#include <iostream>

template<typename T>
void print(T &c){
    std::cout << c << std::endl;
}

template<typename T>
void assign42(T &val){
    val = 100;
}

#endif

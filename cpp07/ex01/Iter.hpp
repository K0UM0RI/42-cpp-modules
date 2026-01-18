#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename T>
void print(T &c){
    std::cout << c << std::endl;
}

template<typename arr, typename length, typename func>
void iter(const arr &ar, length l, func &f){
    for (int i = 0; i < l; i++)
        f(ar[i]);
}

#endif

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename arr, typename length, typename func>
void iter(arr ar, length l, func f){
    for (int i = 0; i < l; i++)
        f(ar[i]);
}

#endif

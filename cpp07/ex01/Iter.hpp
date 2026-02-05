#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename arr, typename func>
void iter(arr *ar, const size_t l, func f){
    for (size_t i = 0; i < l; i++)
        f(ar[i]);
}

#endif

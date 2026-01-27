#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <stdexcept>
#include <algorithm>

template <typename T>
typename T::iterator easyfind(T& container, int i){
    typename T::iterator it = std::find(container.begin(), container.end(), i);
    if (it == container.end())
        throw std::runtime_error("Element not found!\n");
    return it;
}


#endif
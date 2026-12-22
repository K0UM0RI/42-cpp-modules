#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template<typename A>
void swap(A &a, A &b){
    A helper = a;
    a = b;
    b = helper;
}

template<typename A>
const A &min(const A &a, const A &b){
    return (a < b? a: b);
}

template<typename A>
const A &max(const A &a, const A &b){
    return (a > b? a: b);
}


#endif

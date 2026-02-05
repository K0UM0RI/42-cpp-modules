#include "Iter.hpp"
#include "Tools.hpp"

void increment(int& x){
    x++;
}

int main( void ) {
    int a[4] = {1, 2, 3, 4};
    const int i[] = {1, 2, 3, 4};
    iter(i, 4, print<int>);
    iter(a, 4, increment);
    iter(a, 4, print<int>);
}
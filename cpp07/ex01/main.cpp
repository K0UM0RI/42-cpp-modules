#include "Iter.hpp"
#include "Tools.hpp"

void increment(int &i){
    i++;
}

void capitalize(char &i){
    i = std::toupper(i);
}

int main( void ) {
    char *a = new char[4];
    int *i = new int[4];
    ::iter(i, 4, assign42<int>);
    ::iter(a, 4, assign42<char>);
    ::iter(i, 4, increment);
    ::iter(i, 4, print<int>);
    ::iter(a, 4, capitalize);
    ::iter(a, 4, print<char>);
    delete[] i;
    delete[] a;
}
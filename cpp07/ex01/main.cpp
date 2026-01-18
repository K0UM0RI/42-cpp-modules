#include "Iter.hpp"
#include <iostream>

void fillint(int &i)
{
    i = 41;
}

void fillchar(char &i)
{
    i = 'a';
}

void increment(int &i){
    i++;
}

void capitalize(char &i){
    i = std::toupper(i);
}



int main( void ) {
    char *a = new char[4];
    int *i = new int[4];
    ::iter(i, 4, fillint);
    ::iter(a, 4, fillchar);
    ::iter(i, 4, increment);
    ::iter(i, 4, print<int>);
    ::iter(a, 4, capitalize);
    ::iter(a, 4, print<char>);
    delete[] i;
    delete[] a;
}
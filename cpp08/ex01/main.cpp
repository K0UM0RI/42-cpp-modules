#include "Span.hpp"
#include <iostream>
#include <list>
#include <cstdlib> 
#include <ctime>

int generateRandom() { return std::rand() % 1000000; }

int main(){
    // try{
    //     std::srand(std::time(0));
    //     Span s(10000);
    //     std::list<int> l(9999);
    //     std::generate(l.begin(), l.end(), generateRandom);
    //     s.addRange(l.begin(), l.end());
    //     s.addNumber(1);
    //     std::cout << s.longestSpan() << std::endl;
    //     std::cout << s.shortestSpan() << std::endl;
    // }
    // catch(std::exception &e){
    //     std::cout << e.what();
    // }

    // try{
    //     Span ss(3);
    //     ss.addNumber(1);
    //         sp = sp;ss.addNumber(2);
    //     std::cout << ss.shortestSpan() << std::endl;
    //     ss.addNumber(3);
    //     std::cout << ss.longestSpan() << std::endl;
    // }
    // catch(std::exception &e){
    //     std::cout << e.what();
    // }

    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    return 0;

}
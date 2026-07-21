#include "Span.hpp"
#include <iostream>
#include <vector>

int main()
{
    std::cout << "test 1: \n";
    try
    {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "shortest span: " << sp.shortestSpan() << std::endl;
        std::cout <<  "longest span: " << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "test 2: \n";

    try
    {
        std::vector<int> vec;
        Span sp2(10000);
        for (int i = 0; i < 10000; i++)
            vec.push_back(i);
        sp2.addRange(vec.begin(), vec.end());
        std::cout <<  "shortest span: " << sp2.shortestSpan() << std::endl;
        std::cout <<  "longest span: " << sp2.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "test 3: \n";

    try
    {
        Span sp3 = Span(1);
        sp3.addNumber(42);
        sp3.addNumber(21);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "test 4: \n";

    try
    {
        std::vector<int> vec;
        Span sp4 = Span(2);
        vec.push_back(1);
        vec.push_back(2);
        vec.push_back(3);
        sp4.addRange(vec.begin(), vec.end());
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "test 5: \n";

    try
    {
        Span sp5 = Span(5);
        sp5.addNumber(1);
        std::cout <<  "shortest span: " << sp5.shortestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    Span sp(4);
    sp.addNumber(1);
    sp.addNumber(2);
    sp.addNumber(INT_MAX);
    sp.addNumber(INT_MIN);
    std::cout << ((std::size_t)INT_MAX - (std::size_t)INT_MIN) << std::endl;

    std::cout << sp.longestSpan() << std::endl;
    return 0;
}
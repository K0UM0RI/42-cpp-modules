#include "Span.hpp"
#include <iostream>
#include <list>
#include <cstdlib> 
#include <ctime>


#include "Span.hpp"

int main()
{
    std::cout << "------Subject Test------" << std::endl;
    try
    {
        Span sp = Span(5);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
 
    std::cout << "------Test 2------" << std::endl;
    try
    {
        Span sp2 = Span(1);
        sp2.addNumber(42);
        std::cout << "Shortest: " << sp2.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp2.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "------Test 3------" << std::endl;
    try
    {
        Span sp3 = Span(0);
        sp3.addNumber(6);
        std::cout << "Shortest: " << sp3.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp3.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "------Test 4------" << std::endl;
    try
    {
        Span sp4 = Span(3);
        sp4.addNumber(6);
        sp4.addNumber(3);
        sp4.addNumber(17);
        sp4.addNumber(42);
        std::cout << "Shortest: " << sp4.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp4.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "------Test 5------" << std::endl;
    try
    {
        Span sp5 = Span(5);
        std::cout << "Shortest: " << sp5.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp5.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "------Test 6------" << std::endl;
    try
    {
        Span sp6(5);
        sp6.addNumber(5);
        sp6.addNumber(5);
        sp6.addNumber(5);
        std::cout << "Shortest: " << sp6.shortestSpan() << std::endl;
        std::cout << "Shortest: " << sp6.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "------Test 7" << std::endl;
    try
    {
        Span sp7(5);

        sp7.addNumber(1);
        sp7.addNumber(100);
        sp7.addNumber(1000);
        sp7.addNumber(10000);
        sp7.addNumber(100000);

        std::cout << "Shortest: " << sp7.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp7.longestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "------Test 8" << std::endl;
    try
    {
        Span sp8(10000);

        for (int i = 0; i < 10000; i++)
            sp8.addNumber(i);

        std::cout << "Shortest: " << sp8.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp8.longestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "------Test 9: Negative values------" << std::endl;

    try
    {
        Span sp9(5);

        sp9.addNumber(-10);
        sp9.addNumber(-3);
        sp9.addNumber(4);
        sp9.addNumber(20);
        sp9.addNumber(15);

        std::cout << "Shortest: " << sp9.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp9.longestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}
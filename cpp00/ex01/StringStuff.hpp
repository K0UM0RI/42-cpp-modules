#ifndef STRINGSTUFF_HPP
#define STRINGSTUFF_HPP

#include <iostream>

class StringStuff{
    public:
        static int IsAllDigits(const std::string& str);
        static std::string FitInTen(std::string str);
};

#endif
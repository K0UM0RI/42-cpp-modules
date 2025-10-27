#ifndef STRINGSTUFF_HPP
#define STRINGSTUFF_HPP

#include <iostream>

class StringStuff
{
    public:
        static int isAllAlpha(const std::string& str);
        static int isAllDigits(const std::string& str);
        static std::string fitInTen(std::string str);
};

#endif
#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

class ScalarConverter{
    public:
        template <typename T>
            static T convert(const std::string &literal);
};

template<>
char ScalarConverter::convert(const std::string &literal);

template<>
int ScalarConverter::convert(const std::string &literal);

template<>
float ScalarConverter::convert(const std::string &literal);

template<>
double ScalarConverter::convert(const std::string &literal);

#endif

#include "ScalarConverter.hpp"

template<>
char ScalarConverter::convert(const std::string &literal){
    if (literal.length() == 1 && !std::isdigit(literal[0]))
        return literal[0];
    std::cout << "Error converting to char\n";
    return 0;
}

template<>
int ScalarConverter::convert(const std::string &literal){
    return (std::strtod(literal.c_str(), NULL));
}

template<>
float ScalarConverter::convert(const std::string &literal){
    float f = std::strtod(literal.c_str(), NULL);

    return (f);
}

template<>
double ScalarConverter::convert(const std::string &literal){
    return (std::strtod(literal.c_str(), NULL));
}
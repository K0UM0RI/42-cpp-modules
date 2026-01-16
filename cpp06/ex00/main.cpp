#include "ScalarConverter.hpp"

int main()
{
    std::string ss = "-inf";
    double i = ScalarConverter::convert<double>(ss);
    std::cout << i << std::endl;
}
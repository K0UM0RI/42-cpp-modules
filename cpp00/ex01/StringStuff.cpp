#include "StringStuff.hpp"

int StringStuff::IsAllDigits(const std::string& str)
{ 
    for (size_t j = 0; j < str.length(); ++j)
    {
        if (!std::isdigit(str[j]))
            return (0);
    }
    return (1);
}
std::string StringStuff::FitInTen(std::string str)
{
    if (str.length() == 10)
        return str;
    else if (str.length() < 10)
        return std::string(10 - str.length(), ' ') + str; 
    else
        return str.substr(0, 9) + ".";
}
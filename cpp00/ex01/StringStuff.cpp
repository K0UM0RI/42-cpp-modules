#include "StringStuff.hpp"

int StringStuff::isAllAlpha(const std::string& str)
{
    for (size_t j = 0; j < str.length(); ++j)
    {
        if (!std::isalpha(str[j]))
            return (0);
    }
    return (1);
}
int StringStuff::isAllDigits(const std::string& str)
{ 
    for (size_t j = 0; j < str.length(); ++j)
    {
        if (!std::isdigit(str[j]))
            return (0);
    }
    return (1);
}
std::string StringStuff::fitInTen(std::string str)
{
    if (str.length() == 10)
        return str;
    else if (str.length() < 10)
        return str + std::string(10 - str.length(), ' ');
    else
        return str.substr(0, 10 - 1) + ".";
}
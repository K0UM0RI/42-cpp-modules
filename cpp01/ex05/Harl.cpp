#include "Harl.hpp"

void Harl::debug()
{
    std::cout << DEBUG << "\n";
}

void Harl::info()
{
    std::cout << INFO << "\n";
}

void Harl::warning()
{
    std::cout << WARNING << "\n";
}

void  Harl::error()
{
    std::cout << ERROR << "\n";
}


void Harl::complain(std::string level)
{
    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    void (Harl::*function[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    int i = 0;
    while (i < 4)
    {
        if (levels[i] == level)
        {
            (this->*function[i])();
            return ;
        }
        i++;
    }
    std::cout << "[ Probably complaining about insignificant problems ]\n";
}
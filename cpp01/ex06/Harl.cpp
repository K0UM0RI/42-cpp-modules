#include "Harl.hpp"

void Harl::debug()
{
    std::cout << "[ DEBUG ]\n" << DEBUG << "\n\n";
}

void Harl::info()
{
    std::cout << "[ INFO ]\n" << INFO << "\n\n";
}

void Harl::warning()
{
    std::cout << "[ WARNING ]\n" << WARNING << "\n\n";
}

void  Harl::error()
{
    std::cout << "[ ERROR ]\n" << ERROR << "\n\n";
}

void Harl::complain(std::string level) {
    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int i = -1;
    int d = 0;

    while (d < 4)
    {
        if (levels[d] == level)
            i = d;
        d++;
    }
    switch (i) {
        case 0:
            debug();
            // fall through
        case 1:
            info();
        case 2:
            warning();
        case 3:
            error();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
            break;
    }
}


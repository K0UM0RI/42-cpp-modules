#include "fReplaceIn.hpp"

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "Wrong usage: ./replace file replaced replacer\n";
        return (1);
    }
    fReplaceIn::replaceInFile(av[1], av[2], av[3]);
}
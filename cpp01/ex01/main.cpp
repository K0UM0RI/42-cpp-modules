#include "Zombie.hpp"

int main()
{
    Zombie *hombie = zombieHorde(4, "DADA");
    int i = 0;
    while (i < 4)
    {
        hombie[i].announce();
        i++;
    }
    delete[] hombie;  // delete[] prevents segfaulting for destructors bcs it calls them properly 
}
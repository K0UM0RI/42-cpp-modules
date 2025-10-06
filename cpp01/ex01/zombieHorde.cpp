#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    Zombie* Hombie = new Zombie[N];
    int i = 0;
    while (i < N)
    {
        Hombie[i].nameZombie(name);
        i++;
    }
    return (Hombie);
}
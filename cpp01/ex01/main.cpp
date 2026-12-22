#include "Zombie.hpp"

int main()
{
    Zombie *horde = zombieHorde(3, "dombie");
    int i = 0;

    while (i < 3)
    {
        horde[i].announce();
        i++;
    }
    delete[] horde;
}
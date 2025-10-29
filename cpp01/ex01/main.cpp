#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int main()
{
    Zombie *lala = zombieHorde(3, "lala");
    int i = 0;

    while (i < 3)
    {
        lala[i].announce();
        i++;
    }
    delete[] lala;
}
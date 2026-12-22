#include "Zombie.hpp"

int main()
{
    Zombie *dada = newZombie("hombie");
    dada->announce();
    randomChump("stombie");
    delete dada;
}
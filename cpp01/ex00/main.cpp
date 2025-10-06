#include "Zombie.hpp"

int main()
{
    Zombie *dada = newZombie("dada");
    dada->announce();
    randomChump("lala");
    delete dada;
}
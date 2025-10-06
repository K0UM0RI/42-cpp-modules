#include "Zombie.hpp"

void Zombie::nameZombie(std::string nname){
    name = nname;
}

Zombie::~Zombie()
{
    std::cout << name << " was destroyed!";
    std::cout << std::endl;
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...";
    std::cout << std::endl;
}

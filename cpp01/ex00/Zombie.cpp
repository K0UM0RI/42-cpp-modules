#include "Zombie.hpp"

Zombie::Zombie(std::string newname){
    name = newname;
}

Zombie::~Zombie()
{
    std::cout << name << " was destroyed!\n";
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

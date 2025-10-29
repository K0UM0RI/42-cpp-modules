#include "Zombie.hpp"

Zombie::~Zombie()
{
    std::cout << name << " was destroyed!\n";
}

void Zombie::setName(std::string name)
{
    this->name = name;
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

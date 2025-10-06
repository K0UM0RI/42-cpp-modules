#include "Zombie.hpp"

Zombie::Zombie(std::string newname){
    name = newname;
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
Zombie* newZombie( std::string name )
{
    Zombie* hombie = new Zombie(name);
    return (hombie);
}

void randomChump( std::string name )
{
    Zombie Zombie(name);
    Zombie.announce();
}
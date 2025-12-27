#include "ScavTrap.hpp"

int main()
{
    ScavTrap Raph("Raph");
    ScavTrap Mike("Mike");
    ScavTrap Leo("Leo");
    ScavTrap Don("Don");
    
    std::cout << '\n';

    ScavTrap Ninja("Ninja");
    ScavTrap Shredder("Shredder");
    std::cout << '\n';


    Shredder.guardGate();
    Raph.attack("Shredder");
    Shredder.takeDamage(0);

    std::cout << '\n';

    Ninja.attack("Raph");
    Raph.takeDamage(5);

    std::cout << '\n';

    Leo.attack("Ninja");
    Ninja.takeDamage(12);

    std::cout << '\n';

    Ninja.attack("Leo");

    Mike.attack("Ninja");
    Ninja.takeDamage(6);

    std::cout << '\n';

    Raph.beRepaired(3);

    std::cout << '\n';
}
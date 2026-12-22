#include "ClapTrap.hpp"

int main()
{
    ClapTrap Raph("Raph");
    ClapTrap Mike("Mike");
    ClapTrap Leo("Leo");
    ClapTrap Don("Don");
    
    std::cout << '\n';

    ClapTrap Ninja("Ninja");
    ClapTrap Shredder("Shredder");
    std::cout << '\n';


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
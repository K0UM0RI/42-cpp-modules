#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "=== ClapTrap Test ===" << std::endl;
    ClapTrap clap("Clappy");
    clap.attack("Target");
    clap.takeDamage(5);
    clap.beRepaired(3);
    std::cout << std::endl;

    std::cout << "=== ScavTrap Test ===" << std::endl;
    ScavTrap scav("Scavvy");
    scav.attack("Enemy");
    scav.takeDamage(30);
    scav.beRepaired(10);
    scav.guardGate();
    std::cout << std::endl;

    std::cout << "=== FragTrap Test ===" << std::endl;
    FragTrap frag("Fraggy");
    frag.attack("Villain");
    frag.takeDamage(40);
    frag.beRepaired(20);
    frag.highFivesGuys();
    std::cout << std::endl;

    std::cout << "=== Stats Comparison ===" << std::endl;
    std::cout << "ClapTrap: 10 HP, 10 Energy, 0 Attack" << std::endl;
    std::cout << "ScavTrap: 100 HP, 50 Energy, 20 Attack" << std::endl;
    std::cout << "FragTrap: 100 HP, 100 Energy, 30 Attack" << std::endl;
    std::cout << std::endl;

    std::cout << "=== Destruction Order ===" << std::endl;
    return 0;
}
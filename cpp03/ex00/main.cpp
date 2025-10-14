#include "ClapTrap.hpp"

int main()
{
    std::cout << "=== Test 1: Basic Construction ===" << std::endl;
    ClapTrap clap1("Clappy");
    std::cout << std::endl;

    std::cout << "=== Test 2: Attack Tests ===" << std::endl;
    clap1.attack("Target Dummy");
    clap1.attack("Another Enemy");
    clap1.attack("Third Enemy");
    std::cout << std::endl;

    std::cout << "=== Test 3: Taking Damage ===" << std::endl;
    clap1.takeDamage(3);
    clap1.takeDamage(5);
    std::cout << std::endl;

    std::cout << "=== Test 4: Repair ===" << std::endl;
    clap1.beRepaired(4);
    clap1.beRepaired(2);
    std::cout << std::endl;

    std::cout << "=== Test 5: Energy Depletion ===" << std::endl;
    ClapTrap clap2("Energetic");
    for (int i = 0; i < 12; i++) {
        std::cout << "Action " << i + 1 << ": ";
        clap2.attack("Enemy");
    }
    std::cout << std::endl;

    std::cout << "=== Test 6: Death Test ===" << std::endl;
    ClapTrap clap3("Mortal");
    clap3.takeDamage(5);
    clap3.takeDamage(10);
    clap3.attack("Ghost");
    clap3.beRepaired(5);
    std::cout << std::endl;

    std::cout << "=== Test 7: Copy Constructor ===" << std::endl;
    ClapTrap clap4("Original");
    ClapTrap clap5(clap4);
    clap5.attack("Copy Target");
    std::cout << std::endl;

    std::cout << "=== Test 8: Assignment Operator ===" << std::endl;
    ClapTrap clap6("First");
    ClapTrap clap7("Second");
    clap6.takeDamage(3);
    clap7 = clap6;
    clap7.attack("Assigned Target");
    std::cout << std::endl;

    std::cout << "=== Test 9: Self-Assignment ===" << std::endl;
    clap7 = clap7;
    clap7.attack("Self Target");
    std::cout << std::endl;

    std::cout << "=== Test 10: Destruction ===" << std::endl;
    return 0;
}
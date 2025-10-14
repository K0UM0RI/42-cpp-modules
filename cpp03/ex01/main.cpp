#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    std::cout << "========== CLAPTRAP TESTS ==========" << std::endl << std::endl;
    
    std::cout << "=== Test 1: ClapTrap Construction ===" << std::endl;
    ClapTrap clap("Clappy");
    std::cout << std::endl;

    std::cout << "=== Test 2: ClapTrap Actions ===" << std::endl;
    clap.attack("Bandit");
    clap.takeDamage(5);
    clap.beRepaired(3);
    std::cout << std::endl;

    std::cout << "========== SCAVTRAP TESTS ==========" << std::endl << std::endl;

    std::cout << "=== Test 3: ScavTrap Construction ===" << std::endl;
    ScavTrap scav("Scavvy");
    std::cout << std::endl;

    std::cout << "=== Test 4: ScavTrap Has More HP/Energy ===" << std::endl;
    std::cout << "ScavTrap starts with 100 HP and 50 Energy" << std::endl;
    scav.attack("Enemy");
    scav.takeDamage(30);
    scav.beRepaired(10);
    std::cout << std::endl;

    std::cout << "=== Test 5: ScavTrap Special Ability ===" << std::endl;
    scav.guardGate();
    std::cout << std::endl;

    std::cout << "=== Test 6: ScavTrap Can Take More Damage ===" << std::endl;
    scav.takeDamage(40);
    scav.takeDamage(50);
    scav.attack("Still fighting!");
    std::cout << std::endl;

    std::cout << "=== Test 7: ScavTrap Copy Constructor ===" << std::endl;
    ScavTrap scav2("Original");
    scav2.takeDamage(20);
    ScavTrap scav3(scav2);
    scav3.attack("Copy Target");
    scav3.guardGate();
    std::cout << std::endl;

    std::cout << "=== Test 8: ScavTrap Assignment Operator ===" << std::endl;
    ScavTrap scav4("First");
    ScavTrap scav5("Second");
    scav4.takeDamage(30);
    scav5 = scav4;
    scav5.attack("Assigned Target");
    std::cout << std::endl;

    std::cout << "=== Test 9: ScavTrap Energy Depletion ===" << std::endl;
    ScavTrap scav6("Energetic");
    for (int i = 0; i < 52; i++) {
        scav6.attack("Enemy");
    }
    std::cout << std::endl;

    std::cout << "=== Test 10: ScavTrap Death Test ===" << std::endl;
    ScavTrap scav7("Mortal");
    scav7.takeDamage(100);
    scav7.attack("Ghost");
    scav7.beRepaired(10);
    scav7.guardGate();
    std::cout << std::endl;

    std::cout << "=== Test 11: Mixed ClapTrap and ScavTrap ===" << std::endl;
    ClapTrap clap2("Weak");
    ScavTrap scav8("Strong");
    clap2.attack("Target");
    scav8.attack("Target");
    std::cout << std::endl;

    std::cout << "=== Test 12: Destruction Order ===" << std::endl;
    std::cout << "(Watch: ScavTrap destructor, then ClapTrap destructor)" << std::endl;
    return 0;
}
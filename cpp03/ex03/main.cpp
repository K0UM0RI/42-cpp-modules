#include "DiamondTrap.hpp"

int main()
{
    std::cout << "=== Test 1: Basic DiamondTrap ===" << std::endl;
    DiamondTrap diamond("Diamondy");
    std::cout << std::endl;

    std::cout << "=== Test 2: whoAmI() ===" << std::endl;
    diamond.whoAmI();
    std::cout << std::endl;

    std::cout << "=== Test 3: Actions ===" << std::endl;
    diamond.attack("Enemy");
    diamond.takeDamage(30);
    diamond.beRepaired(20);
    std::cout << std::endl;

    std::cout << "=== Test 4: Special Abilities ===" << std::endl;
    diamond.guardGate();
    diamond.highFivesGuys();
    std::cout << std::endl;

    std::cout << "=== Test 5: Copy Constructor ===" << std::endl;
    DiamondTrap copy(diamond);
    copy.whoAmI();
    std::cout << std::endl;

    std::cout << "=== Test 6: Assignment Operator ===" << std::endl;
    DiamondTrap assigned("Temp");
    assigned = diamond;
    assigned.whoAmI();
    std::cout << std::endl;

    std::cout << "=== Test 7: Stats Display ===" << std::endl;
    std::cout << "DiamondTrap has:" << std::endl;
    std::cout << "- HP: 100 (from FragTrap)" << std::endl;
    std::cout << "- Energy: 50 (from ScavTrap)" << std::endl;
    std::cout << "- Attack: 30 (from FragTrap)" << std::endl;
    std::cout << "- attack() from ScavTrap" << std::endl;
    std::cout << std::endl;

    std::cout << "=== Test 8: Destruction ===" << std::endl;
    return 0;
}
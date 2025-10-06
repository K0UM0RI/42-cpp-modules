#include "HumanB.hpp"

HumanB::HumanB(std::string sName)
{
    WeaponB = NULL;
    name = sName;
}

void HumanB::attack()
{
    std::cout << name << " attacks with their ";
    if (WeaponB)
        std::cout << *WeaponB;
    else
        std::cout << "fist";
    std::cout << std::endl;
}

void HumanB::setWeapon(class Weapon &Weapon)
{
    WeaponB = &Weapon.getType();
}
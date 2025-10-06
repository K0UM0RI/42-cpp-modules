#include "HumanA.hpp"

HumanA::HumanA(std::string sName, class Weapon &Weapon){
    WeaponA = &Weapon.getType();
    name = sName;
}

void HumanA::attack()
{
    std::cout << name << " attacks with their " << *WeaponA;
    std::cout << std::endl;
}

void HumanA::setWeapon(class Weapon &Weapon)
{
    WeaponA = &Weapon.getType();
}
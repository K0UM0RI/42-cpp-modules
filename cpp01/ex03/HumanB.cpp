#include "HumanB.hpp"

HumanB::HumanB(const std::string &name){
    this->WeaponB = NULL;
    this->name = name;
}
void HumanB::attack(){
    std::string Weapon;
    if (WeaponB)
        Weapon = WeaponB->getType();
    else
        Weapon = "fist";
    std::cout << name << " attacks with their " << Weapon << "\n";
}

void HumanB::setWeapon(Weapon &Weapon){
    this->WeaponB = &Weapon;
}
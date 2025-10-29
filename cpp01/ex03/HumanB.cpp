#include "HumanB.hpp"

HumanB::HumanB(const std::string &name){
    this->WeaponB = NULL;
    this->name = name;
}
void HumanB::attack(){
    std::cout << name << " attacks with their " << WeaponB->getType() << "\n";
}

void HumanB::setWeapon(Weapon &Weapon){
    this->WeaponB = &Weapon;
}
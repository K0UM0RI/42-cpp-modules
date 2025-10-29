#include "HumanA.hpp"
HumanA::HumanA(const std::string &name, Weapon &newWeapon) : WeaponA(newWeapon){
    this->name = name;
}
void HumanA::attack(){
    std::cout << name << " attacks with their " << WeaponA.getType() << "\n";
}
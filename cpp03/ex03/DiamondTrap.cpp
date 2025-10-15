#include "DiamondTrap.hpp"

//vtable and vpointer

DiamondTrap::DiamondTrap(const std::string &nname) : ClapTrap(nname + "_clap_name"), ScavTrap(nname), FragTrap(nname){ 
    name = nname;
    std::cout << FragTrap::name << std::endl;
    std::cout << "DiamondTrap " << name << " constructed\n";
    HitPoints = FragTrap::HitPoints;
    EnergyPoints = ScavTrap::EnergyPoints; 
    AttackDmg = FragTrap::AttackDmg;
}

DiamondTrap::~DiamondTrap(){
    std::cout << "DiamondTrap " << name << " destructed\n";
}

DiamondTrap::DiamondTrap(const DiamondTrap &c) : ClapTrap(c), ScavTrap(c), FragTrap(c){
    name = c.name;
    std::cout << "DiamondTrap " << name << " copy constructed\n";
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &c){
    if (this == &c)
        return *this;
    ClapTrap::operator=(c);
    ScavTrap::operator=(c);
    FragTrap::operator=(c);
    name = c.name;
    return *this;
}

void DiamondTrap::attack(const std::string& target){
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI(){
    std::cout << "I am " << name << std::endl;
    std::cout << "My ClapTrap is " << ClapTrap::name << std::endl;
}
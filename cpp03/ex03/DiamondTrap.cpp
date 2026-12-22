#include "DiamondTrap.hpp"

//vtable and vpointer

DiamondTrap::DiamondTrap() : ClapTrap("Unnamed_clap_name"), ScavTrap(), FragTrap(){
    name = "Unnamed";
    std::cout << "DiamondTrap default constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

DiamondTrap::DiamondTrap(const std::string &nname) : ClapTrap(nname + "_clap_name"), 
    ScavTrap(nname), 
    FragTrap(nname){ 

    name = nname;
    std::cout << "DiamondTrap " << name << " constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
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
    std::cout << "I am " << name << '\n';
    std::cout << "My ClapTrap name is " << ClapTrap::name << '\n';
}

unsigned int DiamondTrap::getInitialHP(){
    return FragTrap::getInitialHP();
}
unsigned int DiamondTrap::getInitialEP(){
    return ScavTrap::getInitialEP();
}
unsigned int DiamondTrap::getInitialAttackDMG(){
    return FragTrap::getInitialAttackDMG();
}
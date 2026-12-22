#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap(){
    std::cout << "ScavTrap default constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

ScavTrap::ScavTrap(const std::string &nname) : ClapTrap(nname)
{
    std::cout << "ScavTrap " << nname << " constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

ScavTrap::~ScavTrap(){
    std::cout << "ScavTrap " << name << " destructed\n";
}

ScavTrap::ScavTrap (const ScavTrap &c) : ClapTrap(c){
    std::cout << "ScavTrap " << name << " constructed\n";
}

ScavTrap &ScavTrap::operator= (const ScavTrap &c){
    if (this == &c)
        return *this;
    ClapTrap::operator=(c);
    return (*this);
}

void ScavTrap::guardGate(){
    std::cout << "ScavTrap " << name << " is in GateKeeper mode\n";
}

void ScavTrap::attack(const std::string& target){
    if (!HitPoints || !EnergyPoints){
        std::cout << "ScavTrap " << name << " was too weak to attack\n";
        return ;
    }
    
    EnergyPoints--;
    std::cout << "ScavTrap " << name << " attacks " << target << " causing " << AttackDmg << " points of damage\n";
}

unsigned int ScavTrap::getInitialHP(){
    return 100;
}
unsigned int ScavTrap::getInitialEP(){
    return 50;
}
unsigned int ScavTrap::getInitialAttackDMG(){
    return 20;
}
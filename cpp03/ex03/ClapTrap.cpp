#include "ClapTrap.hpp"

ClapTrap::ClapTrap(){
    std::cout << "ClapTrap default constructed\n";
    name = "Unnamed";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

ClapTrap::ClapTrap(const std::string &nname){
    std::cout << "ClapTrap " << nname << " constructed\n";
    name = nname;
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

ClapTrap::ClapTrap (const ClapTrap &c){
    this->name = c.name;
    this->HitPoints = c.HitPoints;
    this->EnergyPoints = c.EnergyPoints;
    AttackDmg = c.AttackDmg;
    std::cout << "ClapTrap copy of " << c.name << " constructed\n";
}

ClapTrap &ClapTrap::operator= (const ClapTrap &c){
    if (this == &c)
        return *this;
    this->name = c.name;
    this->HitPoints = c.HitPoints;
    this->EnergyPoints = c.EnergyPoints;
    AttackDmg = c.AttackDmg;
    return (*this);
}



ClapTrap::~ClapTrap(){
    std::cout << "ClapTrap " << this->name << " destructed\n";
}

void ClapTrap::takeDamage(unsigned int amount){
    if (!HitPoints){
        std::cout << "ClapTrap " << this->name << " can't take more damage\n";
        return ;
    }
    std::cout << "ClapTrap " << this->name << " took " << amount << " damage\n";
     if (this->HitPoints > amount)
        HitPoints -= amount;
    else
        this->HitPoints = 0;
}

void ClapTrap::attack(const std::string& target){
    if (!HitPoints || !EnergyPoints){
        std::cout << "ClapTrap " << this->name << " was too weak to attack\n";
        return ;
    }
    this->EnergyPoints--;
    std::cout << "ClapTrap " << this->name << " attacks " << target << " causing " << this->AttackDmg << " points of damage\n";
}

void ClapTrap::beRepaired(unsigned int amount){
    if (!HitPoints || !EnergyPoints){
        std::cout << "ClapTrap " << this->name << " was too weak to heal\n";
        return ;
    }
    this->EnergyPoints--;
    std::cout << "ClapTrap " << this->name << " repaired " << amount << " hitpoints\n";
    HitPoints += amount;
}

unsigned int ClapTrap::getInitialHP(){
    return 10;
}
unsigned int ClapTrap::getInitialEP(){
    return 10;
}
unsigned int ClapTrap::getInitialAttackDMG(){
    return 0;
}
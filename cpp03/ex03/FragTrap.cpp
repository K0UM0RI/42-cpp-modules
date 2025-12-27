#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap(){
    std::cout << "FragTrap default constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

FragTrap::FragTrap(const std::string &nname) : ClapTrap(nname)
{
    std::cout << "FragTrap " << nname << " constructed\n";
    HitPoints = getInitialHP();
    EnergyPoints = getInitialEP();
    AttackDmg = getInitialAttackDMG();
}

FragTrap::~FragTrap(){
    std::cout << "FragTrap " << this->name << " destructed\n";
}

FragTrap::FragTrap (const FragTrap &c) : ClapTrap(c){
    std::cout << "FragTrap " << this->name << " constructed\n";
}

FragTrap &FragTrap::operator= (const FragTrap &c){
    if (this == &c)
        return *this;
    ClapTrap::operator=(c);
    return (*this);
}

void FragTrap::highFivesGuys(){
    std::cout << "FragTrap " << this->name << " requests positive high fives\n";
}

void FragTrap::attack(const std::string& target){
    if (!HitPoints || !EnergyPoints){
        std::cout << "FragTrap " << name << " was too weak to attack\n";
        return ;
    }
    this->EnergyPoints--;
    std::cout << "FragTrap " << name << " attacks " << target << " causing " << AttackDmg << " points of damage\n";
}

unsigned int FragTrap::getInitialHP(){
    return 100;
}
unsigned int FragTrap::getInitialEP(){
    return 100;
}
unsigned int FragTrap::getInitialAttackDMG(){
    return 30;
}
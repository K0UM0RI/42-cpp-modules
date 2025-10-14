#include "FragTrap.hpp"

FragTrap::FragTrap(const std::string &nname) : ClapTrap(nname)
{
    std::cout << "FragTrap " << nname << " constructed\n";
    HitPoints = 100;
    EnergyPoints = 100;
    AttackDmg = 30;
}

FragTrap::~FragTrap(){
    std::cout << "FragTrap " << this->name << " destructed\n";
}

FragTrap::FragTrap (const FragTrap &c) : ClapTrap(c){
    std::cout << "FragTrap " << this->name << " copy constructed\n";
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
    if (checkHP() || checkEP())
        return ;
    this->EnergyPoints--;
    std::cout << "FragTrap " << this->name << " attacked " << target << std::endl;
}
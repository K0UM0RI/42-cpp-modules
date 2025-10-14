#include "ClapTrap.hpp"

bool ClapTrap::checkHP()
{
    if (this->HitPoints == 0)
    {
        std::cout << "ClapTrap " << this->name << " died\n";
        return 1;
    }
    return 0;
}

bool ClapTrap::checkEP()
{
    if (this->EnergyPoints == 0)
    {
        std::cout << "ClapTrap " << this->name << " is out of energy\n";
        return 1;
    }
    return (0);
}

ClapTrap::ClapTrap(const std::string &nname)
{
    std::cout << "ClapTrap " << nname << " constructed\n";
    name = nname;
    HitPoints = 10;
    EnergyPoints = 10;
    AttackDmg = 0;
}

ClapTrap::~ClapTrap(){
    std::cout << "ClapTrap " << this->name << " destructed\n";
}

ClapTrap::ClapTrap (const ClapTrap &c){
    this->name = c.name;
    this->HitPoints = c.HitPoints;
    this->EnergyPoints = c.EnergyPoints;
    AttackDmg = c.AttackDmg;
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

void ClapTrap::attack(const std::string& target){
    if (checkHP() || checkEP())
        return ;
    this->EnergyPoints--;
    std::cout << "ClapTrap " << this->name << " attacked " << target << std::endl;
}
void ClapTrap::takeDamage(unsigned int amount){
    std::cout << "ClapTrap " << this->name << " took " << amount << " damage\n";
     if (this->HitPoints > amount)
        HitPoints -= amount;
    else
        this->HitPoints = 0;
}
void ClapTrap::beRepaired(unsigned int amount){
    if (checkHP() || checkEP())
        return ;
    this->EnergyPoints--;
    std::cout << "ClapTrap " << this->name << " repaired " << amount << " hitpoints\n";
    HitPoints += amount;
}
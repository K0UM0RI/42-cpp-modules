#include "ScavTrap.hpp"

ScavTrap::ScavTrap(const std::string &nname) : ClapTrap(nname)
{
    std::cout << "ScavTrap " << nname << " constructed\n";
    HitPoints = 100;
    EnergyPoints = 50;
    AttackDmg = 20;
}

ScavTrap::~ScavTrap(){
    std::cout << "ScavTrap " << this->name << " destructed\n";
}

ScavTrap::ScavTrap (const ScavTrap &c) : ClapTrap(c){
    std::cout << "ScavTrap " << this->name << " copy constructed\n";

}
ScavTrap &ScavTrap::operator= (const ScavTrap &c){
    if (this == &c)
        return *this;
    ClapTrap::operator=(c);
    return (*this);
}

void ScavTrap::guardGate(){
    std::cout << "ScavTrap " << this->name << " is in GateKeeper mode\n";
}

void ScavTrap::attack(const std::string& target){
    if (checkHP() || checkEP())
        return ;
    this->EnergyPoints--;
    std::cout << "ScavTrap " << this->name << " attacked " << target << std::endl;
}
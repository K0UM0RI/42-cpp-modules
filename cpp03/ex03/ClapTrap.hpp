#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class ClapTrap{
    protected:
        std::string name;
        unsigned int HitPoints;
        unsigned int EnergyPoints;
        unsigned int AttackDmg;
        static unsigned int getInitialHP();
        static unsigned int getInitialEP();
        static unsigned int getInitialAttackDMG();
    public:
        ClapTrap();
        ClapTrap(const std::string &nname);
        ClapTrap(const ClapTrap &c);
        ClapTrap &operator= (const ClapTrap &p);
        ~ClapTrap();

        void takeDamage(unsigned int amount);
        void attack(const std::string& target);
        void beRepaired(unsigned int amount);
};

#endif
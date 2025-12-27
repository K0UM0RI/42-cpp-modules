#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap{
    protected:
        static unsigned int getInitialHP();
        static unsigned int getInitialEP();
        static unsigned int getInitialAttackDMG();
    public:
        ScavTrap();
        ScavTrap(const std::string &nname);
        ScavTrap(const ScavTrap &c);
        ScavTrap &operator= (const ScavTrap &p);
        ~ScavTrap();

        void attack(const std::string& target);

        void guardGate();
};

#endif

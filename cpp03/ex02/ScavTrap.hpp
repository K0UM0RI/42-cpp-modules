#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap{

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

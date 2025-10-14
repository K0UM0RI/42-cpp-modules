#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include "ScavTrap.hpp"
#include "FragTrap.hpp"


class DiamondTrap: public ScavTrap, public FragTrap {
    private:
        std::string name;
    public:
        DiamondTrap(const std::string &nname);
        DiamondTrap(const DiamondTrap &c);
        DiamondTrap &operator=(const DiamondTrap &c);
        ~DiamondTrap();

        void attack(const std::string& target);
        void whoAmI();
};


#endif

#ifndef FragTrap_HPP
#define FragTrap_HPP

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap{
    protected:
        static unsigned int getInitialHP();
        static unsigned int getInitialEP();
        static unsigned int getInitialAttackDMG();
    public:
        FragTrap();
        FragTrap(const std::string &nname);
        FragTrap(const FragTrap &c);
        FragTrap &operator= (const FragTrap &p);
        ~FragTrap();

        void attack(const std::string& target);

        void highFivesGuys(void);
};

#endif
#ifndef FragTrap_HPP
#define FragTrap_HPP

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap{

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
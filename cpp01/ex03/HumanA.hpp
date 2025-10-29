#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"

class HumanA{
    private:
        std::string name;
        Weapon &WeaponA;
    public:
        HumanA(const std::string &name, Weapon &newWeapon);
        void attack();
};

#endif
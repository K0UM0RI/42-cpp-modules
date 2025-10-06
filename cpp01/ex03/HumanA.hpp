#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include "Weapon.hpp"

class HumanA{
    std::string name;
    const std::string *WeaponA;
    public:
        HumanA(std::string sName, Weapon &weapon);
        void setWeapon(class Weapon &Weapon);
        void attack();
};

#endif 
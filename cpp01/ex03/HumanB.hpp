#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include "Weapon.hpp"

class HumanB{
    std::string name;
    const std::string *WeaponB;
    public:
        HumanB(std::string sName);
        void attack();
        void setWeapon(class Weapon &Weapon);
};

#endif 
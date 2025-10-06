#include "Weapon.hpp"

Weapon::Weapon()
{
    type = "nothing";
}

Weapon::Weapon(std::string nType)
{
    type = nType;
}

const std::string &Weapon::getType()
{
    return (type);
}
void Weapon::setType(std::string newType)
{
    type = newType;
}
#include "Character.hpp"

Character::Character(){
    name = "steve";
    for(int i = 0; i < 4; i++)
        Inventory[i] = NULL;
    invPer = 0;
}

Character::Character(std::string const nname){
    name = nname;
    for(int i = 0; i < 4; i++)
        Inventory[i] = NULL;
    invPer = 0;
}

int Character::getinvPer() const{
    return invPer;
}

void Character::cleanInventory(){
    for (int i = 0; i < invPer; i++)
    {
        delete Inventory[i];
        Inventory[i] = NULL;
    }
    invPer = 0;
}

Character::Character(Character const & other){
    name = other.getName();
    invPer = other.getinvPer();
    int i = 0;
    while(i < invPer)
    {
        Inventory[i] = other.Inventory[i]->clone();
        i++;
    }
    while(i < 4)
    {
        Inventory[i] = NULL;
        i++;
    }
}
Character & Character::operator=(Character const & rhs){
    if (this == &rhs)
        return *this;
    cleanInventory();
    name = rhs.getName();
    invPer = rhs.getinvPer();
    for(int i = 0; i < invPer; i++)
        Inventory[i] = rhs.Inventory[i]->clone();
    return *this;

}
Character::~Character(){
    cleanInventory();
}

std::string const & Character::getName() const{
    return name;
}

void Character::equip(AMateria* m){
    if (invPer == 4)
    {
        std::cout << "Inventory full!\n";
        return ;
    }
    if (!m)
        return;
    Inventory[invPer] = m->clone();
    invPer++;
}
void Character::unequip(int idx){
    if (idx >= invPer || idx < 0)
    {
        std::cout << "Invalid slot index\n";
        return;
    }
    Inventory[idx] = NULL;
    if (idx != invPer - 1)
    {
        Inventory[idx] = Inventory[invPer - 1];
        Inventory[invPer - 1] = NULL;
    }
    invPer--;
}

void Character::use(int idx, ICharacter& target){
    Inventory[idx]->use(target);
}
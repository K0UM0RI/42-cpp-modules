#include "Character.hpp"

Character::Character(){
    name = "steve";
    for(int i = 0; i < 4; i++)
        Inventory[i] = NULL;
    invPer = 0;
    floor = NULL;
}

Character::Character(std::string const nname){
    name = nname;
    for(int i = 0; i < 4; i++)
        Inventory[i] = NULL;
    invPer = 0;
    floor = NULL;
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
    floor = NULL;
}
Character & Character::operator=(Character const & rhs){
    if (this == &rhs)
        return *this;
    cleanFloor();
    cleanInventory();
    name = rhs.getName();
    invPer = rhs.getinvPer();
    for(int i = 0; i < invPer; i++)
        Inventory[i] = rhs.Inventory[i]->clone();
    return *this;

}
Character::~Character(){
    cleanFloor();
    cleanInventory();
}

std::string const & Character::getName() const{
    return name;
}

void Character::equip(AMateria* m){
    if (!m)
        return;
    if (invPer == 4)
    {
        std::cout << "Inventory full!\n";
        delete m;
        return ;
    }
    for (int i = 0; i < invPer; i++)
    {
        if (Inventory[i] == m)
        {
            std::cout << "Already has this one!\n";
            return ;
        }
    }
    Inventory[invPer] = m;
    invPer++;
}
void Character::unequip(int idx){
    if (idx >= invPer || idx < 0)
    {
        std::cout << "Invalid slot index\n";
        return;
    }
    saveUnquipped(Inventory[idx]);
    Inventory[idx] = NULL;
    if (idx != invPer - 1)
    {
        Inventory[idx] = Inventory[invPer - 1];
        Inventory[invPer - 1] = NULL;
    }
    invPer--;
}

void Character::use(int idx, ICharacter& target){
    if (idx < 0 || idx >= invPer)
    {
        std::cout << "Invalid slot index\n";
        return;
    }
    Inventory[idx]->use(target);
}

void Character::saveUnquipped(AMateria* m){
    if (!m)
        return;
    Node* current = floor;
    while (current)
    {
        if (current->address == m)
            return;
        current = current->next;
    }
    Node* new_node = new Node;
    new_node->address = m;
    new_node->next = floor;
    floor = new_node;
}

void Character::cleanFloor(){
    Node* current = floor;
    int d;
    while (current) {
        Node* next = current->next;
        d = 1;
        for (int i = 0; i < invPer; i++)
        {
            if (Inventory[i] == current->address)
                d = 0;
        }
        if (d)
            delete current->address;
        delete current; 
        current = next;
    }
    floor = NULL;
}
#include "MateriaSource.hpp"

MateriaSource::MateriaSource(){
    for(int i = 0; i < 4; i++)
        Inventory[i] = NULL;
    invPer = 0;
}

MateriaSource::MateriaSource(MateriaSource const & other){
    invPer = other.invPer;
    for(int i = 0; i < 4; i++){
        if(i < invPer)
            Inventory[i] = other.Inventory[i]->clone();
        else
            Inventory[i] = NULL;
    }
}

void MateriaSource::cleanInventory(){
    for (int i = 0; i < invPer; i++)
    {
        delete Inventory[i];
        Inventory[i] = NULL;
    }
    invPer = 0;
}

MateriaSource & MateriaSource::operator=(MateriaSource const & rhs){
    if(this == &rhs)
        return *this;
    cleanInventory();
    invPer = rhs.invPer;
    for(int i = 0; i < 4; i++){
        if(i < invPer)
            Inventory[i] = rhs.Inventory[i]->clone();
        else
            Inventory[i] = NULL;
    }
    return *this;
}

MateriaSource::~MateriaSource(){
    for(int i = 0; i < invPer; i++){
        delete Inventory[i];
        Inventory[i] = NULL;
    }
}

void MateriaSource::learnMateria(AMateria* m){
    if (!m)
        return ;
    if (invPer >= 4)
    {
        std::cout << "Source Full\n";
        delete m;
        return;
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

AMateria* MateriaSource::createMateria(std::string const & type){

    int i = invPer - 1;
    while (i >= 0)
    {
        if(Inventory[i]->getType() == type)
            return Inventory[i]->clone();
        i--;
    }
    return NULL;
}
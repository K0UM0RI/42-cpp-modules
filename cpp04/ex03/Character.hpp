#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "ICharacter.hpp"
#include "Cure.hpp"

struct Node {
    AMateria* address;
    Node* next;
};



class Character: public ICharacter{
    private:
        AMateria *Inventory[4];
        std::string name;
        int invPer;
        void cleanInventory();
        Node* floor;
        void saveUnquipped(AMateria* m);
        void cleanFloor();
    public:
        Character();
        Character(Character const & other);
        Character(std::string const nname);
        Character & operator=(Character const & rhs);
        virtual ~Character();

        int getinvPer() const;
        
        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);

};

#endif
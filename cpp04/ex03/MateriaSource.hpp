#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria *Inventory[4];
        int invPer;
    public:
        MateriaSource();
        MateriaSource(MateriaSource const & other);
        MateriaSource & operator=(MateriaSource const & rhs);
        virtual ~MateriaSource();

        void cleanInventory();
        
        void learnMateria(AMateria*);
        AMateria* createMateria(std::string const & type);
};


#endif
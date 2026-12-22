#ifndef ICE_HPP
#define ICE_HPP

#include "AMateria.hpp"

class Ice: public AMateria{
    public:
        Ice();
        Ice(Ice const &copied);
        Ice &operator=(Ice const &right);
        ~Ice();

        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif
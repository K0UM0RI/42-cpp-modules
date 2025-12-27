#ifndef CURE_HPP
#define CURE_HPP

#include "AMateria.hpp"

class Cure: public AMateria{
    public:
        Cure();
        Cure(Cure const &copied);
        Cure &operator=(Cure const &right);
        ~Cure();

        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif
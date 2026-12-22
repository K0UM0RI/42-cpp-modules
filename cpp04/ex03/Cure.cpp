#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure(): AMateria("cure"){
}

Cure::Cure(Cure const &copied): AMateria(copied.getType()){
}

Cure &Cure::operator=(Cure const &right){
    AMateria::operator=(right);
    return *this;
}

Cure::~Cure(){}

AMateria* Cure::clone() const{
    return (new Cure());
}

void Cure::use(ICharacter& target){
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
#include "AMateria.hpp"

AMateria::AMateria(){
    type = "neutral";
}

AMateria::AMateria(AMateria const &copied){
    this->type = copied.getType();
}

AMateria::AMateria(std::string const & type){
    this->type = type;
}

AMateria &AMateria::operator=(AMateria const &right){
    (void)right;
    return (*this);
}

AMateria::~AMateria(){}

void AMateria::use(ICharacter& target){
    (void)target;
}

std::string const &AMateria::getType() const{
    return type;
}
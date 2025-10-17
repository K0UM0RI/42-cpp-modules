
#include "Amateria.hpp"

Amateria::AMateria(std::string const & type){
    this->type = type;
}
// [...]
std::string const &Amateria::getType(){
    return (type);
}
virtual AMateria* clone(){
    return (new Amateria(type));
}
virtual void use(ICharacter& target){
    
}
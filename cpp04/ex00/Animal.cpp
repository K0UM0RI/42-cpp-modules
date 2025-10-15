#include "polymorphism.hpp"

Animal::Animal()
{

}

Animal::Animal(const std::string &ttype){
    type = ttype;
}
Animal::Animal(Animal &a){
    type = a.type;
}
Animal &Animal::operator= (Animal &a){
    type = a.type;
    return (*this);
}
Animal::~Animal(){

}

std::string Animal::getType() const{
    return (type);
}
void Animal::makeSound()const{
    std::cout << "Insert animal sound\n";
}
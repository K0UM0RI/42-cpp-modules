#include "polymorphism.hpp"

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

std::string Animal::getType(){
    return (type);
}
void Animal::makeSound(){
    std::cout << type << std::endl;
}
#include "polymorphism.hpp"

Animal::Animal()
{
    type = "Animal";
}

Animal::Animal(const std::string &ttype){
    type = ttype;
}
Animal::Animal(const Animal &a){
    type = a.type;
}
Animal &Animal::operator= (const Animal &a){
    if (this != &a) {
        type = a.type;
    }
    return (*this);
}
Animal::~Animal(){

}

const std::string &Animal::getType() const{
    return (type);
}
void Animal::makeSound()const{
    std::cout << "Insert animal sound\n";
}
#include "A_Animal.hpp"

A_Animal::A_Animal()
{
    type = "A_Animal";
}

A_Animal::A_Animal(const std::string &ttype){
    type = ttype;
}
A_Animal::A_Animal(const A_Animal &a){
    type = a.type;
}
A_Animal &A_Animal::operator= (const A_Animal &a){
    if (this != &a) {
        type = a.type;
    }
    return (*this);
}
A_Animal::~A_Animal(){

}

const std::string &A_Animal::getType() const{
    return (type);
}
void A_Animal::makeSound()const{
    std::cout << "Insert animal sound\n";
}
#include "Animal.hpp"

Animal::Animal(){
    std::cout << "Animal constructed!\n";
    type = "Animal";
}

Animal::Animal(const std::string &ttype){
    std::cout << "Animal constructed!\n";
    type = ttype;
}

Animal::Animal(const Animal &a){
    std::cout << "Animal constructed!\n";
    type = a.type;
}

Animal &Animal::operator= (const Animal &a){
    if (this != &a) {
        type = a.type;
    }
    return (*this);
}

Animal::~Animal(){
    std::cout << "Animal destructed!\n";
}

const std::string &Animal::getType() const{
    return (type);
}

void Animal::makeSound()const{
    std::cout << "Insert animal sound\n";
}
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(){
    std::cout << "WrongAnimal constructed!\n";
    type = "WrongAnimal";
}

WrongAnimal::WrongAnimal(const std::string &ttype){
    std::cout << "WrongAnimal constructed!\n";
    type = ttype;
}

WrongAnimal::WrongAnimal(const WrongAnimal &a){
    std::cout << "WrongAnimal constructed!\n";
    type = a.type;
}

WrongAnimal &WrongAnimal::operator= (const WrongAnimal &a){
    if (this != &a) {
        type = a.type;
    }
    return (*this);
}

WrongAnimal::~WrongAnimal(){
    std::cout << "WrongAnimal destructed!\n";
}

const std::string &WrongAnimal::getType() const{
    return (type);
}

void WrongAnimal::makeSound()const{
    std::cout << "Insert WrongAnimal sound\n";
}
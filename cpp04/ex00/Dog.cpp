#include "Dog.hpp"

Dog::Dog() : Animal("Dog"){
    std::cout << "Dog constructed!\n";
}

Dog::Dog(const Dog &a) : Animal(a.type){
    std::cout << "Dog constructed!\n";
}

Dog &Dog::operator= (const Dog &a){
    if (this != &a) {
        Animal::operator=(a);
    }
    return *this;
}
Dog::~Dog()
{
    std::cout << "Dog destructed!\n";
}

void Dog::makeSound() const
{
   std::cout << "Bark\n";
}
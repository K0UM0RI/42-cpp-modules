#include "polymorphism.hpp"

Dog::Dog() : Animal("Dog"){
}

Dog::Dog(Dog &a) : Animal(a.type){
}

Dog &Dog::operator= (Dog &a){
    Animal::operator=(a);
    return *this;
}
Dog::~Dog()
{
    std::cout << "not Meoooow!!\n";
}

void Dog::makeSound() const
{
   std::cout << "bark?\n";
}
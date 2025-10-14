#include "polymorphism.hpp"

Dog::Dog() : Animal("plop"){
    type = "Dog";
}

Dog::Dog(Dog &a) : Animal("plop"){
    type = "Dog";
}

Dog &Dog::operator= (Dog &a){
    Animal::operator=(a);
}
Dog::~Dog()
{
    
}

void Dog::makeSound()
{
   std::cout << "bark?\n";
}
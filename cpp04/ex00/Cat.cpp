#include "polymorphism.hpp"

Cat::Cat() : Animal("plop"){
    type = "Cat";
}

Cat::Cat(Cat &a) : Animal("plop"){
    type = "Cat";
}

Cat &Cat::operator= (Cat &a){
    Animal::operator=(a);
}
Cat::~Cat()
{
    
}

void Cat::makeSound()
{
   std::cout << "Meow\n";
}
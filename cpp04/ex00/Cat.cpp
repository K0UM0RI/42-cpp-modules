#include "polymorphism.hpp"

Cat::Cat() : Animal("Cat"){
}

Cat::Cat(Cat &a) : Animal(a.type){
}

Cat &Cat::operator= (Cat &a){
    Animal::operator=(a);
    return *this;

}
Cat::~Cat()
{
    std::cout << "Meooooow!!\n";
}

void Cat::makeSound() const
{
   std::cout << "Meow\n";
}
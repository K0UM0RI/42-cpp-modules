#include "Dog.hpp"

Dog::Dog() : Animal("Dog"){
    Brain = new Brain();
}

Dog::Dog(const Dog &a) : Animal(a.type){
}

Dog &Dog::operator= (const Dog &a){
    if (this != &a) {
        Animal::operator=(a);
    }
    return *this;
}
Dog::~Dog()
{
    std::cout << "Woof... (dog destroyed)\n";
}

void Dog::makeSound() const
{
   std::cout << "Bark\n";
}
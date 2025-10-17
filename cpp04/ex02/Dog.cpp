#include "Dog.hpp"

Dog::Dog() : A_Animal("Dog"){
    dogBrain = new Brain();
}

Dog::Dog(const Dog &a) : A_Animal(a.type){
    dogBrain = new Brain(*a.dogBrain);
}

Dog &Dog::operator= (const Dog &a){
    if (this != &a) {
        A_Animal::operator=(a);
        delete dogBrain;
        dogBrain = new Brain(*a.dogBrain);
    }
    return *this;
}
Dog::~Dog()
{
    std::cout << "Woooooof!!!\n";
    delete dogBrain;
}

void Dog::makeSound() const
{
   std::cout << "Bark\n";
}
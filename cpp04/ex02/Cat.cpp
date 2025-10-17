#include "Cat.hpp"

Cat::Cat() : A_Animal("Cat"){
    catBrain = new Brain();
}

Cat::Cat(const Cat &a) : A_Animal(a.type){
    catBrain = new Brain(*a.catBrain);
}

Cat &Cat::operator= (const Cat &a){
    if (this != &a) {
        A_Animal::operator=(a);
        delete catBrain;
        catBrain = new Brain(*a.catBrain);
    }
    return *this;

}
Cat::~Cat()
{
    std::cout << "Meooooow!!\n";
    delete catBrain;
}

void Cat::makeSound() const
{
   std::cout << "Meow\n";
}
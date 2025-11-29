#include "Cat.hpp"

Cat::Cat() : Animal("Cat"){
    std::cout << "Cat constructed!\n";
}

Cat::Cat(const Cat &a) : Animal(a.type){
    std::cout << "Cat constructed!\n";
}

Cat &Cat::operator= (const Cat &a){
    if (this != &a) {
        Animal::operator=(a);
    }
    return *this;

}
Cat::~Cat()
{
    std::cout << "Cat destructed!\n";
}

void Cat::makeSound() const
{
   std::cout << "Meow\n";
}
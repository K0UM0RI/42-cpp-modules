#include "Cat.hpp"

Cat::Cat() : Animal("Cat"){
    Brain = new Brain();
}

Cat::Cat(const Cat &a) : Animal(a.type){
}

Cat &Cat::operator= (const Cat &a){
    if (this != &a) {
        Animal::operator=(a);
    }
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
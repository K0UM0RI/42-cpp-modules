#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat"){
    std::cout << "WrongCat constructed!\n";
}

WrongCat::WrongCat(const WrongCat &a) : WrongAnimal(a.type){
    std::cout << "WrongCat constructed!\n";
}

WrongCat &WrongCat::operator= (const WrongCat &a){
    if (this != &a) {
        WrongAnimal::operator=(a);
    }
    return *this;

}
WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructed!\n";
}

void WrongCat::makeSound() const
{
   std::cout << "Meow\n";
}
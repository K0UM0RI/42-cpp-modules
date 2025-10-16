#ifndef DOG_HPP
#define  DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal{
    private:
        Brain *Brain;
    public:
        Dog();
        Dog(const Dog &a);
        Dog &operator= (const Dog &a);
        ~Dog();
    
        void makeSound() const;
};

#endif
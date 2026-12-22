#ifndef DOG_HPP
#define  DOG_HPP

#include "A_Animal.hpp"
#include "Brain.hpp"

class Dog: public A_Animal{
    private:
        Brain *dogBrain;
    public:
        Dog();
        Dog(const Dog &a);
        Dog &operator= (const Dog &a);
        ~Dog();
    
        void makeSound() const;
};

#endif
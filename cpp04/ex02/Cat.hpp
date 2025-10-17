#ifndef CAT_HPP
#define CAT_HPP

#include "A_Animal.hpp"
#include "Brain.hpp"

class Cat: public A_Animal{
    private:
        Brain *catBrain;
    public:
        Cat();
        Cat(const Cat &a);
        Cat &operator= (const Cat &a);
        ~Cat();

        void makeSound() const;
};

#endif
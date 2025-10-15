#ifndef POLYMORPHISM_HPP
#define POLYMORPHISM_HPP

#include <iostream>

class Animal{
    protected:
        std::string type;
    public:
        Animal();
        Animal(const std::string &ttype);
        Animal(Animal &a);
        Animal &operator= (Animal &a);
        virtual ~Animal();

        std::string getType() const;
        virtual void makeSound() const;
};

class Dog: public Animal{
    public:
        Dog();
        Dog(Dog &a);
        Dog &operator= (Dog &a);
        ~Dog();
    
        void makeSound() const;
};

class Cat: public Animal{
    public:
        Cat();
        Cat(Cat &a);
        Cat &operator= (Cat &a);
        ~Cat();

        void makeSound() const;
};

#endif
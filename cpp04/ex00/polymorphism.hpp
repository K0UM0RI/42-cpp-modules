#ifndef POLYMORPHISM_HPP
#define POLYMORPHISM_HPP

#include <iostream>

class Animal{
    protected:
        std::string type;
    public:
        Animal(const std::string &ttype);
        Animal(Animal &a);
        Animal &operator= (Animal &a);
        ~Animal();

        std::string getType();
        void makeSound();
};

class Dog: public Animal{
    private:
        std::string type;
    public:
        Dog();
        Dog(Dog &a);
        Dog &operator= (Dog &a);
        ~Dog();
    
        void makeSound();
};

class Cat: public Animal{
    private:
        std::string type;
    public:
        Cat();
        Cat(Cat &a);
        Cat &operator= (Cat &a);
        ~Cat();

        void makeSound();
};

#endif
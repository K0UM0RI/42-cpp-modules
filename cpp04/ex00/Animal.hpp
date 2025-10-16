#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal{
    protected:
        std::string type;
    public:
        Animal();
        Animal(const std::string &ttype);
        Animal(const Animal &a);
        Animal &operator= (const Animal &a);
        virtual ~Animal();

        const std::string &getType() const;
        virtual void makeSound() const;
};

#endif
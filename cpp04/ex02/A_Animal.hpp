#ifndef A_ANIMAL_HPP
#define A_ANIMAL_HPP

#include <iostream>
#include <string>

class A_Animal{
    protected:
        std::string type;
    public:
        A_Animal();
        A_Animal(const std::string &ttype);
        A_Animal(const A_Animal &a);
        A_Animal &operator= (const A_Animal &a);
        virtual ~A_Animal();

        const std::string &getType() const;
        virtual void makeSound() const = 0;
};

#endif
#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>

class WrongAnimal{
    protected:
        std::string type;
    public:
        WrongAnimal();
        WrongAnimal(const std::string &ttype);
        WrongAnimal(const WrongAnimal &a);
        WrongAnimal &operator= (const WrongAnimal &a);
        ~WrongAnimal();

        const std::string &getType() const;
        void makeSound() const;
};

#endif
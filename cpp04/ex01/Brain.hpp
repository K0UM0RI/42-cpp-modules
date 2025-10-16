#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>

class Brain{
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(Brain &b);
        Brain(std::string b[100]);
        Brain &operator=(Brain &b);
        ~Brain();
};

#endif
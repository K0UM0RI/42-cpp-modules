#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>
#include <string>

class Brain{
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(const Brain &b);
        Brain(std::string b[100]);
        Brain &operator=(const Brain &b);
        ~Brain();
};

#endif
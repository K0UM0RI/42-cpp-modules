#ifndef RPN_HPP
#define RPN_HPP

#include <stack>
#include <iostream>
#include <exception>
#include <sstream>
#include <string>

class RPN{
    private:
        std::stack<char> op;
        std::string elem;

        void calculateRes();
        void insertReverse(std::stringstream &ss);
    public:
        RPN();
        RPN(char *av);
        RPN(const RPN &other);
        RPN &operator=(const RPN &other);
        ~RPN();
};

#endif
#include "RPN.hpp"

int main(int ac, char **av)
{
    try{
        if (ac != 2 || !*av[1])
            throw std::runtime_error("Error");

        RPN rpn(av[1]);

    }catch (std::exception &e){
        std::cerr << e.what() << '\n';
    }
}
#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    try{
        if (ac < 2)
            throw std::runtime_error("Error");
        PmergeMe sort(av);
    }
    catch(std::exception &e){
        std::cerr << e.what() << std::endl;
    }
}
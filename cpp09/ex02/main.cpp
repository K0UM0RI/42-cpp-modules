#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    (void)ac;
    try{
        PmergeMe sort(av);
    }
    catch(std::exception &e){
        std::cerr << e.what() << std::endl;
    }
}
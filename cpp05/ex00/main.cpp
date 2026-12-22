#include "Bureaucrat.hpp"

int main()
{
    try{
        Bureaucrat dada(1, "dada");
        std::cout << dada << '\n';
        dada.increment();
    }
    catch(std::exception &e){
        std::cout << e.what();
    }
}
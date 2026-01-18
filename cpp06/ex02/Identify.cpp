#include "Identify.hpp"

Base * generate(void){
    std::srand(std::time(0));

    int i = rand() % 3;

    switch (i){
        case 0:
            std::cout << "A class created\n";
            return (new A());
        case 1:
            std::cout << "B class created\n";
            return (new B());
        case 2:
            std::cout << "C class created\n";
            return (new C());
    }
    return NULL;
}

void identify(Base* p){
    if (dynamic_cast<A *>(p))
        std::cout << "Object is of type A\n";
    if (dynamic_cast<B *>(p))
        std::cout << "Object is of type B\n";
    if (dynamic_cast<C *>(p))
        std::cout << "Object is of type C\n";
}

void identify(Base& p){
    static int i = -1;

    if (i == 2)
        i = -1;
    i++;
    try {
        switch (i){
            case 0:
            {
                (void)dynamic_cast<A &>(p);
                std::cout << "Object is of type A\n";
                break;
            }
            case 1:
                (void)dynamic_cast<B &>(p);
                std::cout << "Object is of type B\n";
                break;
            case 2:
                (void)dynamic_cast<C &>(p);
                std::cout << "Object is of type C\n";
                break;
        }
    }
    catch(std::exception &e)
    {
        identify(p);
    }
}
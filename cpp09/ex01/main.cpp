#include "RPN.hpp"

void pushAtBottom(std::stack<int> &s, int i){
    if (s.empty()) {
        s.push(i);
        return;
    }
    int top = s.top();
    s.pop();
    pushAtBottom(s, i);
    s.push(top);
}

int main(int ac, char **av)
{
    try{
        if (ac != 2 || !*av[1])
            throw std::runtime_error("bad input");

        RPN rpn(av[1]);

    }catch (std::exception &e){
        std::cout << e.what() << '\n';
    }
}
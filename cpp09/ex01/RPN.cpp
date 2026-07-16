#include "RPN.hpp"

RPN::RPN(char *av){
    std::stringstream ss(av);

    insertReverse(ss);
    calculateRes();

}

void RPN::calculateRes()
{
    std::stack<int>cur;
    cur.push(static_cast<int>(op.top() - '0'));
    op.pop();
    if (cur.top() > 9 || cur.top() < 0 || op.empty())
        throw std::runtime_error("bad input");
    while (!op.empty()){
        char helper = op.top();
        op.pop();
        if (isdigit(helper))
            cur.push(static_cast<int>(helper - '0'));
        else{
            int res;
            int tmp;
            if (cur.empty())
                throw std::runtime_error("bad input");
            tmp = cur.top();
            cur.pop();
            if (cur.empty())
                throw std::runtime_error("bad input");
            switch (helper) {
            case '+':
            res = cur.top() + tmp; cur.pop(); cur.push(res); break;
            case '-':
            res = cur.top() - tmp; cur.pop(); cur.push(res); break;
            case '*':
            res = cur.top() *tmp; cur.pop(); cur.push(res); break;
            case '/': if (tmp == 0) throw std::runtime_error("bad input");
            res = cur.top() / tmp; cur.pop(); cur.push(res); break;
            default: throw std::runtime_error("bad input");
            }
        }
    }
    if (cur.size() != 1)
        throw std::runtime_error("bad input");
    std::cout << cur.top() << '\n';
}

void RPN::insertReverse(std::stringstream &ss){
    std::string line;
    if (!std::getline(ss, line, ' '))
        return ;
    if (line.length() > 1)
        throw std::runtime_error("bad input");
    char helper = line[0];
    
    insertReverse(ss);

    op.push(helper);
    
}
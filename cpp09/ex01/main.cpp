#include "RPN.hpp"

void insertReverse(std::stack<char> &s, std::stringstream &ss){
    std::string line;
    if (!std::getline(ss, line, ' '))
        return ;
    if (line.length() > 1)
        throw std::runtime_error("bad input");
    char helper = line[0];
    insertReverse(s, ss);
    s.push(helper);
}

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

void calculateRes(std::stack<char> &op)
{
    std::stack<double>cur;
    cur.push(static_cast<double>(op.top() - '0'));
    op.pop();
    if (cur.top() > 9 || cur.top() < 0 || op.empty())
        throw std::runtime_error("bad input");
    while (!op.empty()){
        char helper = op.top();
        op.pop();
        if (isdigit(helper))
            cur.push(static_cast<double>(helper - '0'));
        else{
            double res;
            double tmp;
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
            res = cur.top() * tmp; cur.pop(); cur.push(res); break;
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

int main(int ac, char **av)
{
    try{
        if (ac != 2 || !*av[1])
            throw std::runtime_error("bad input");
        std::stack<char> op;
        std::string elem;
        std::stringstream ss(av[1]);
        insertReverse(op, ss);

        calculateRes(op);
    }catch (std::exception &e){
        std::cout << e.what() << '\n';
    }
}
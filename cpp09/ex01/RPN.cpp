#include "RPN.hpp"

RPN::RPN(){
}

RPN::RPN(char *av){
    std::stringstream ss(av);

    insertReverse(ss);
    calculateRes();

}

RPN::RPN(const RPN &other) : op(other.op), elem(other.elem) {
}

RPN &RPN::operator=(const RPN &other) {
    if (this != &other) {
        op = other.op;
        elem = other.elem;
    }
    return *this;
}

RPN::~RPN() {
}

void RPN::calculateRes()
{
    if (op.empty())
        throw std::runtime_error("Error");

    std::stack<int> cur;

    while (!op.empty()){
        char helper = op.top();
        op.pop();
        if (std::isdigit(helper)) {
            cur.push(static_cast<int>(helper - '0'));
        } else {
            if (cur.empty())
                throw std::runtime_error("Error");
            int tmp = cur.top();
            cur.pop();
            if (cur.empty())
                throw std::runtime_error("Error");
            int res;
            switch (helper) {
            case '+':
                res = cur.top() + tmp; cur.pop(); cur.push(res); break;
            case '-':
                res = cur.top() - tmp; cur.pop(); cur.push(res); break;
            case '*':
                res = cur.top() * tmp; cur.pop(); cur.push(res); break;
            case '/': 
                if (tmp == 0) throw std::runtime_error("Error");
                res = cur.top() / tmp; cur.pop(); cur.push(res); break;
            default: 
                throw std::runtime_error("Error");
            }
        }
    }
    if (cur.size() != 1)
        throw std::runtime_error("Error");
    std::cout << cur.top() << '\n';
}

void RPN::insertReverse(std::stringstream &ss){
    std::string token;
    if (!(ss >> token))
        return ;
    if (token.length() > 1)
        throw std::runtime_error("Error");
    char helper = token[0];
    
    insertReverse(ss);

    op.push(helper);
}
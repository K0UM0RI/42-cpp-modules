#include "MutantStack.hpp"
#include <iostream>

#include <list>
int main()
{
    std::list<int> lista;
    lista.push_back(5);
    lista.push_back(17);
    std::cout << lista.back() << std::endl;
    lista.pop_back();
    std::cout << lista.size() << std::endl;
    lista.push_back(3);
    lista.push_back(5);
    lista.push_back(737);
    //[...]
    lista.push_back(0);
    std::list<int>::iterator itlist = lista.begin();
    std::list<int>::iterator itelist = lista.end();
    ++itlist;
    --itlist;
    while (itlist != itelist)
    {
    std::cout << *itlist << std::endl;
    ++itlist;
    }

    std::cout << "-----------delimiter-----------\n";
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
    std::cout << *it << std::endl;
    ++it;
    }
    std::stack<int> s(mstack);
    return 0;
    }
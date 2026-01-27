#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
template <typename E>
class MutantStack : public std::stack<E>{
    public:
        typedef typename std::stack<E>::container_type::iterator iterator;

        MutantStack() {}

        MutantStack(const MutantStack &other) : std::stack<E>(other) {}
    
        MutantStack &operator=(const MutantStack &other) {
            std::stack<E>::operator=(other);
            return *this;
        }

        ~MutantStack() {}

        iterator begin(){
            return this->c.begin(); 
        }

        iterator end(){
            return this->c.end();
        }
};

#endif
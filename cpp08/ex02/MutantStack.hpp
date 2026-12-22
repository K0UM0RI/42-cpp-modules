#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
template <typename E>
class MutantStack : public std::stack<E>{
    public:
        typedef typename std::stack<E>::container_type::iterator iterator;
        typedef typename std::stack<E>::container_type::const_iterator const_iterator;
        typedef typename std::stack<E>::container_type::reverse_iterator reverse_iterator;
        typedef typename std::stack<E>::container_type::const_reverse_iterator const_reverse_iterator;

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
        const_iterator begin() const {
            return this->c.begin();
        }
        const_iterator end() const {
            return this->c.end();
        }
        reverse_iterator rbegin() {
            return this->c.rbegin();
        }
        reverse_iterator rend() {
            return this->c.rend();
        }
        const_reverse_iterator rbegin() const {
            return this->c.rbegin();
        }
        const_reverse_iterator rend() const {
            return this->c.rend();
        }
};

#endif
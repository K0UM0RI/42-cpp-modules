#include "Span.hpp"

Span::Span() : N(1){
}

Span::Span(const Span &c) : N(c.N){
    v = c.v;
}

Span &Span::operator=(const Span &c)
{
    if (this != &c)
    {
        v = c.v;
        v_sorted = c.v_sorted;
    }
    return *this;
}

Span::~Span(){
}

Span::Span(unsigned int n) : N(n){
}

void Span::addNumber(int n){
    if (v.size() == N)
        throw std::runtime_error("Span Full!\n");
    v.push_back(n);
}

int Span::longestSpan(){
    if (v.size() < 2)
        throw std::runtime_error("Span too small to find longest!\n");
    return *std::max_element(v.begin(), v.end()) - *std::min_element(v.begin(), v.end()) ;
}

int Span::shortestSpan(){
    if (v.size() < 2)
        throw std::runtime_error("Span too small to find longest!\n");
    if (v.size() != v_sorted.size())
    {
        v_sorted = v;
        std::sort(v_sorted.begin(), v_sorted.end());
    }
    int s = INT_MAX;
    for (unsigned long i = 0; i < v.size() - 1; i++)
    {
        int j;
        j = v_sorted[i + 1] - v_sorted[i];
        if (j < s)
            s = j;
    }
    return s;
}



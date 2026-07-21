#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>
#include <climits>

class Span{
    private:
        unsigned int N;
        std::vector<int> v;
        std::vector<int> v_sorted;
    public:
        Span();
        Span(const Span &c);
        Span &operator=(const Span &c);
        ~Span();

        Span(unsigned int n);

        void addNumber(int n);

        std::size_t longestSpan();
        int shortestSpan();
        
        template <typename T>
        void addRange(T begin, T end) {
            if (std::distance(begin, end) > (long)(N - v.size()))
                throw std::runtime_error("Span size too small!");
            v.insert(v.end(), begin, end);
        }
};


#endif
#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <string>
#include <exception>
#include <climits>
#include <iomanip>
#include <cstdlib>
#include <iostream>
#include <list>
#include <deque>
#include <sstream>
#include <sys/time.h>
#include <algorithm>
#include <cmath>

std::vector<int> mergeSort(std::vector<int> vec);
void insertionSort(std::vector<int> &v);


// define container type (VEC: for vector, LIST: for list, DEQ: for deque)
#define USE_VEC1
#define USE_DEQ2

#define PRINTLIMIT 4

#ifdef USE_VEC1
    typedef std::vector<int> container1;
    #define CONT1TYPE "std::vector"
#elif defined(USE_LIST1) 
    typedef std::list<int> container1;
    #define CONT1TYPE "std::list"
#elif defined(USE_DEQ1)
    typedef std::deque<int> container1;
    #define CONT1TYPE "std::deque"
#else
    #error "Please define a type for container 1 (USE_VEC1, USE_LIST1, or USE_DEQ1)"
#endif

#ifdef USE_VEC2
    typedef std::vector<int> container2;
    #define CONT2TYPE "std::vector"
#elif defined(USE_LIST2)
    typedef std::list<int> container2;
    #define CONT2TYPE "std::list"
#elif defined(USE_DEQ2)
    typedef std::deque<int> container2;
    #define CONT2TYPE "std::deque"
#else
    #error "Please define a type for container 2 (USE_VEC2, USE_LIST2, or USE_DEQ2)"
#endif


void mergeInsertion(std::vector<int> &v);
void mergeInsertion(std::deque<int> &v);
void mergeInsertion(std::list<int> &v);

class PmergeMe{
    private:
        container1 cont1;
        container2 cont2;

        template <typename T>
        void print(T data) {
            for(typename T::const_iterator it = data.begin(); it != data.end(); ++it) {
                if (it - data.begin() == PRINTLIMIT)
                {
                    std::cout << " " << "[...]";
                    break;
                }
                std::cout << ' ' << *it; 
            }
            std::cout << std::endl;
        }

        

        std::string timemsg;
        double elapsed;
        void formTimemsg(int i);

        void sort(std::vector<int> &vec);
        void sort(std::deque<int> &deq);
        void sort(std::list<int> &list);
    public:
        PmergeMe(char **av);

};





#endif
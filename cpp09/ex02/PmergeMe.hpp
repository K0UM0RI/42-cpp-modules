#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <string>
#include <exception>
#include <climits>
#include <iomanip>
#include <cstdlib>
#include <iostream>
#include <deque>
#include <sstream>
#include <sys/time.h>
#include <algorithm>
#include <cmath>

// define container type (VEC: for vector, DEQ: for deque)
#define USE_VEC1
#define USE_DEQ2

#define PRINTLIMIT 4

#ifdef USE_VEC1
    typedef std::vector<int> container1;
    typedef std::vector<std::pair<int, int> > container1_pairs;
    typedef std::vector<std::pair<std::pair<int, int>, std::pair<int, int> > > container1_pairs_pairs;
    #define CONT1TYPE "std::vector"
#elif defined(USE_DEQ1)
    typedef std::deque<int> container1;
    typedef std::deque<std::pair<int, int> > container1_pairs;
    typedef std::deque<std::pair<std::pair<int, int>, std::pair<int, int> > > container1_pairs_pairs;
    #define CONT1TYPE "std::deque"
#else
    #error "Please define a type for container 1 (USE_VEC1 or USE_DEQ1)"
#endif

#ifdef USE_VEC2
    typedef std::vector<int> container2;
    typedef std::vector<std::pair<int, int> > container2_pairs;
    typedef std::vector<std::pair<std::pair<int, int>, std::pair<int, int> > > container2_pairs_pairs;
    #define CONT2TYPE "std::vector"
#elif defined(USE_DEQ2)
    typedef std::deque<int> container2;
    typedef std::deque<std::pair<int, int> > container2_pairs;
    typedef std::deque<std::pair<std::pair<int, int>, std::pair<int, int> > > container2_pairs_pairs;
    #define CONT2TYPE "std::deque"
#else
    #error "Please define a type for container 2 (USE_VEC2 or USE_DEQ2)"
#endif

class PmergeMe{
    private:
        container1 cont1;
        container2 cont2;

        template <typename T>
        void print(T data) {
            for(typename T::const_iterator it = data.begin(); it != data.end(); ++it) {
                if (it - data.begin() == PRINTLIMIT)
                {
                    std::cout << " [...]";
                    break;
                }
                std::cout << ' ' << *it; 
            }
            std::cout << std::endl;
        }

        std::string timemsg;
        double elapsed;
        void formTimemsg(int i);

        void mergeInsertionPairs1(container1_pairs &input);
        void mergeInsertion1(container1 &input);

        void mergeInsertionPairs2(container2_pairs &input);
        void mergeInsertion2(container2 &input);

        void sort1(container1 &c);
        void sort2(container2 &c);
    public:
        PmergeMe();
        PmergeMe(char **av);
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();

};

template <typename T>
void generateJSNums(T &js, int size){
	int jacobNum = 0;
	int i = 2;
	while (jacobNum <= size){
		jacobNum = (std::pow(2, i + 1) + std::pow(-1, i)) / 3;
		js.push_back(jacobNum);
		// std::cout << js.back() << std::endl;
		++i;
	}
} 

template <typename T>
struct ComparePairWinners {
    bool operator()(const T &a, const T &b) const {
        return a.first < b.first;
    }
};



#endif
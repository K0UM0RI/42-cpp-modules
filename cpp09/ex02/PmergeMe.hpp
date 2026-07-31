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

std::vector<int> mergeSort(std::vector<int> vec);
void insertionSort(std::vector<int> &v);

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

// template <typename pairs>
// void mergeInsertionPairs(pairs &input){
//     typedef typename pairs::value_type PairType;

//     std::size_t inputSize = input.size();
//     if (inputSize < 2)
//         return ;
//     std::vector<std::pair<PairType, PairType> > nextPairs;
// 	nextPairs.reserve(inputSize / 2);
//     std::vector<PairType> bbcs;
// 	bbcs.reserve(inputSize / 2);
//     PairType leftOut;
//     int hasLeftOut = inputSize % 2 != 0;

//     if (hasLeftOut)
//         leftOut = input.back();
//     std::size_t end = inputSize - hasLeftOut;

//     for (std::size_t i = 0; i < end; i += 2) {
//         PairType first = input[i];
//         PairType second = input[i + 1];

//         if (second.first > first.first)
//             std::swap(first, second);

//         nextPairs.push_back(std::make_pair(first, second));
//         bbcs.push_back(first);
//     }

//     mergeInsertionPairs(bbcs);

//     std::vector<PairType> v;
// 	v.reserve(inputSize);
//     std::vector<PairType> pending;
// 	pending.reserve(inputSize / 2 + 1);

//     for (std::size_t i = 0; i < bbcs.size(); ++i) {
//         PairType winner = bbcs[i];
//         PairType loser;
//         for (std::size_t k = 0; k < nextPairs.size(); ++k) {
//             if (nextPairs[k].first.first == winner.first) {
//                 loser = nextPairs[k].second;
//                 break;
//             }
//         }

//         if (i == 0)
//             v.push_back(loser);
//         else
//             pending.push_back(loser);

//         v.push_back(winner);
//     }

//     if (hasLeftOut)
//         pending.push_back(leftOut);

//     std::vector<int> jsNums;
//     generateJSNums(jsNums, static_cast<int>(pending.size()));

//     ComparePairWinners<PairType> comp;
//     int prevJsNum = 1;
//     for (std::size_t i = 0; i < jsNums.size(); ++i) {
//         int x = jsNums[i] - 2;
//         if (x >= static_cast<int>(pending.size()))
//             x = static_cast<int>(pending.size()) - 1;

//         int y = prevJsNum - 1;

//         for (int j = x; j >= y; --j) {
//             PairType elem = pending[j];
//             typename std::vector<PairType>::iterator pos =
//                 std::upper_bound(v.begin(), v.end(), elem, comp);
//             v.insert(pos, elem);
//         }
//         prevJsNum = jsNums[i];
//     }

//     input.assign(v.begin(), v.end());
// }

// template <typename Iterator>
// void mergeInsertion(Iterator begin, Iterator end) {
//     typedef typename std::iterator_traits<Iterator>::value_type sortedType;

//     int inputSize = std::distance(begin, end);
//     if (inputSize < 2)
//         return;

    
//     bool hasLeftOut = inputSize % 2 != 0;
//     sortedType leftOut;
//     if (hasLeftOut) {
//         hasLeftOut = true;
//         Iterator prev_end = end;
//         std::advance(prev_end, -1); 
//         leftOut = *prev_end;
//     }

//     std::vector<std::pair<sortedType, sortedType> > pairs;
//     pairs.reserve(inputSize / 2);
    

//     for (Iterator i = begin; std::distance(i, end) >= 2; std::advance(i, 2)) {
//         Iterator next = i;
//         std::advance(next, 1); 

//         sortedType first = *i;
//         sortedType second = *next;

//         if (second > first)
//             std::swap(first, second);
            
//         pairs.push_back(std::make_pair(first, second));
//     }

//     mergeInsertionPairs(pairs);

//     std::vector<sortedType> v;
//     v.reserve(inputSize);
//     std::vector<sortedType> pending;
//     pending.reserve((inputSize / 2) + 1);

//     for (std::size_t i = 0; i < pairs.size(); ++i) {
//         if (i == 0)
//             v.push_back(pairs[i].second);
//         else
//             pending.push_back(pairs[i].second);
//         v.push_back(pairs[i].first);
//     }

//     if (hasLeftOut)
//         pending.push_back(leftOut);

//     std::vector<int> jsNums;
//     generateJSNums(jsNums, static_cast<int>(pending.size()));

//     int prevJsNum = 1;
//     for (int i = 0; i < (int)jsNums.size(); ++i) {
//         int x = jsNums[i] - 2;
//         if (x >= (int)pending.size())
//             x = pending.size() - 1;
            
//         int y = prevJsNum - 1;

//         for (int j = x; j >= y; --j) {
//             sortedType elem = pending[j];
//             //end optimization
//             v.insert(std::upper_bound(v.begin(), v.end(), elem), elem);
//         }
//         prevJsNum = jsNums[i];
//     }

//     std::copy(v.begin(), v.end(), begin);
// }


#endif
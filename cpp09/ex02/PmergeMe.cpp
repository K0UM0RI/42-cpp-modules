#include "PmergeMe.hpp"


template <typename Container>
bool verifySorted(const Container& cont) {
    if (cont.size() < 2)
        return true;

    typename Container::const_iterator it = cont.begin();
    typename Container::const_iterator next = it;
    ++next;

    while (next != cont.end()) {
        if (*next < *it) {
            return false; 
        }
        ++it;
        ++next;
    }
    return true;
}

static int notInt(char *av){
	size_t i = 0;
	if (av[0] == '+' || av[0] == '-')
		i++;
	while (av[i])
	{
		if (!std::isdigit(av[i]))
			return 1;
		i++;
		}
		return 0;
}

void PmergeMe::formTimemsg(int i){
	std::ostringstream oss;
    oss << "Time to process a range of " <<  cont1.size() << " elements with ";

	if (i == 1)
		oss << CONT1TYPE;
	else
		oss << CONT2TYPE;
	oss << " : " << elapsed << " us" << std::endl;
	timemsg = oss.str();

	i++;
}

PmergeMe::PmergeMe() : elapsed(0.0) {
}

PmergeMe::PmergeMe(char **av){
    int i = 1;
    double helper;

    while (av[i]){
        helper = std::strtod(av[i], NULL);
        if (notInt(av[i]) || helper > INT_MAX || helper <  0 \
			|| std::find(cont1.begin(), cont1.end(), helper) != cont1.end())
            throw std::runtime_error("Error");
        cont1.push_back(static_cast<int>(helper));
        cont2.push_back(static_cast<int>(helper));
        i++;
    }

	std::cout << "Before:";
	print(cont1);

	sort1(cont1);
	

	std::cout << "After:";
	print(cont1);

	formTimemsg(1);
	std::cout << timemsg;

	sort2(cont2);

	formTimemsg(2);
	std::cout << timemsg;

	// if (verifySorted(cont1))
	// 	std::cout << "container 1 is sorted!\n";
	// if (verifySorted(cont2))
	// 	std::cout << "container 2 is sorted!\n";

}

PmergeMe::PmergeMe(const PmergeMe &other) 
    : cont1(other.cont1), cont2(other.cont2), timemsg(other.timemsg), elapsed(other.elapsed) {
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
    if (this != &other) {
        cont1 = other.cont1;
        cont2 = other.cont2;
        timemsg = other.timemsg;
        elapsed = other.elapsed;
    }
    return *this;
}

PmergeMe::~PmergeMe() {
}

void PmergeMe::sort1(container1 &c){
	struct timeval start, end;
    gettimeofday(&start, NULL);

	mergeInsertion1(c);

    gettimeofday(&end, NULL);

    if (verifySorted(c))
        std::cout << "container 1 sorted\n";

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}

void PmergeMe::sort2(container2 &c){
	struct timeval start, end;
    gettimeofday(&start, NULL);

	mergeInsertion2(c);

    gettimeofday(&end, NULL);

    if (verifySorted(c))
        std::cout << "container 2 sorted\n";

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}

void PmergeMe::mergeInsertionPairs1(container1_pairs &input){
    typedef std::pair<int, int> PairType;

    std::size_t inputSize = input.size();
    if (inputSize < 2)
        return ;
    container1_pairs_pairs nextPairs;
    container1_pairs bbcs;
    PairType leftOut;
    int hasLeftOut = inputSize % 2 != 0;

    if (hasLeftOut)
        leftOut = input.back();
    std::size_t end = inputSize - hasLeftOut;

    for (std::size_t i = 0; i < end; i += 2) {
        PairType first = input[i];
        PairType second = input[i + 1];

        if (second.first > first.first)
            std::swap(first, second);

        nextPairs.push_back(std::make_pair(first, second));
        bbcs.push_back(first);
    }

    mergeInsertionPairs1(bbcs);

	input.clear();
    container1_pairs pending;

    for (std::size_t i = 0; i < bbcs.size(); ++i) {
        PairType winner = bbcs[i];
        PairType loser;
        for (std::size_t k = 0; k < nextPairs.size(); ++k) {
            if (nextPairs[k].first.first == winner.first) {
                loser = nextPairs[k].second;
                break;
            }
        }

        if (i == 0)
            input.push_back(loser);
        else
            pending.push_back(loser);

        input.push_back(winner);
    }

    if (hasLeftOut)
        pending.push_back(leftOut);

    container1 jsNums;
    generateJSNums(jsNums, static_cast<int>(pending.size()));

    ComparePairWinners<PairType> comp;
    int prevJsNum = 1;
    std::size_t limitIdx;
    container1_pairs::iterator limit;
    for (std::size_t i = 0; i < jsNums.size(); ++i) {
        int x = jsNums[i] - 2;
        if (x >= static_cast<int>(pending.size()))
            x = static_cast<int>(pending.size()) - 1;

        int y = prevJsNum - 1;
        if (x < 0)
            break;
        limitIdx = x + y + 2;
        for (int j = x; j >= y; --j) {
            PairType elem = pending[j];
            limit = input.begin() + limitIdx;
            input.insert(std::upper_bound(input.begin(), limit, elem, comp), elem);
            limitIdx++;
        }
        prevJsNum = jsNums[i];
    }
}

void PmergeMe::mergeInsertion1(container1 &input) {

    std::size_t inputSize = input.size();
    if (inputSize < 2)
        return;

    bool hasLeftOut = inputSize % 2 != 0;
    int leftOut;
    if (hasLeftOut) {
        leftOut = input[inputSize - 1];
    }

    container1_pairs pairs;

    for (std::size_t i = 0; i < inputSize - 1; i += 2) {

        int first = input[i];
        int second = input[i + 1];

        if (second > first)
            std::swap(first, second);
            
        pairs.push_back(std::make_pair(first, second));
    }

    mergeInsertionPairs1(pairs);

    input.clear();
    container1 pending;

    for (std::size_t i = 0; i < pairs.size(); ++i) {
        if (i == 0)
            input.push_back(pairs[i].second);
        else
            pending.push_back(pairs[i].second);
        input.push_back(pairs[i].first);
    }

    if (hasLeftOut)
        pending.push_back(leftOut);

    container1 jsNums;
    generateJSNums(jsNums, static_cast<int>(pending.size()));

    int prevJsNum = 1;
    container1::iterator limit;
    std::size_t limitIdx;
    
    for (int i = 0; i < (int)jsNums.size(); ++i) {
        int x = jsNums[i] - 2;
        if (x >= (int)pending.size())
            x = pending.size() - 1;
            
        int y = prevJsNum - 1;
        if (x < 0)
            break;
        limitIdx = x + y + 2;
        for (int j = x; j >= y; --j) {
            int elem = pending[j];
            limit = input.begin() + limitIdx;
            input.insert(std::upper_bound(input.begin(), limit, elem), elem);
            limitIdx++;
        }
        prevJsNum = jsNums[i];
    }
}

void PmergeMe::mergeInsertionPairs2(container2_pairs &input){
    typedef std::pair<int, int> PairType;

    std::size_t inputSize = input.size();
    if (inputSize < 2)
        return ;
    container2_pairs_pairs nextPairs;
    container2_pairs bbcs;
    PairType leftOut;
    int hasLeftOut = inputSize % 2 != 0;

    if (hasLeftOut)
        leftOut = input.back();
    std::size_t end = inputSize - hasLeftOut;

    for (std::size_t i = 0; i < end; i += 2) {
        PairType first = input[i];
        PairType second = input[i + 1];

        if (second.first > first.first)
            std::swap(first, second);

        nextPairs.push_back(std::make_pair(first, second));
        bbcs.push_back(first);
    }

    mergeInsertionPairs2(bbcs);

	input.clear();
    container2_pairs pending;

    for (std::size_t i = 0; i < bbcs.size(); ++i) {
        PairType winner = bbcs[i];
        PairType loser;
        for (std::size_t k = 0; k < nextPairs.size(); ++k) {
            if (nextPairs[k].first.first == winner.first) {
                loser = nextPairs[k].second;
                break;
            }
        }

        if (i == 0)
            input.push_back(loser);
        else
            pending.push_back(loser);

        input.push_back(winner);
    }

    if (hasLeftOut)
        pending.push_back(leftOut);

    container2 jsNums;
    generateJSNums(jsNums, static_cast<int>(pending.size()));

    ComparePairWinners<PairType> comp;
    int prevJsNum = 1;
    std::size_t limitIdx;
    container2_pairs::iterator limit;
    for (std::size_t i = 0; i < jsNums.size(); ++i) {
        int x = jsNums[i] - 2;
        if (x >= static_cast<int>(pending.size()))
            x = static_cast<int>(pending.size()) - 1;

        int y = prevJsNum - 1;
        if (x < 0)
            break;
        limitIdx = x + y + 2;
        for (int j = x; j >= y; --j) {
            PairType elem = pending[j];
            limit = input.begin() + limitIdx;
            input.insert(std::upper_bound(input.begin(), limit, elem, comp), elem);
            limitIdx++;
        }
        prevJsNum = jsNums[i];
    }
}

void PmergeMe::mergeInsertion2(container2 &input) {

    std::size_t inputSize = input.size();
    if (inputSize < 2)
        return;

    bool hasLeftOut = inputSize % 2 != 0;
    int leftOut;
    if (hasLeftOut) {
        leftOut = input[inputSize - 1];
    }

    container2_pairs pairs;

    for (std::size_t i = 0; i < inputSize - 1; i += 2) {

        int first = input[i];
        int second = input[i + 1];

        if (second > first)
            std::swap(first, second);
            
        pairs.push_back(std::make_pair(first, second));
    }

    mergeInsertionPairs2(pairs);

    input.clear();
    container2 pending;

    for (std::size_t i = 0; i < pairs.size(); ++i) {
        if (i == 0)
            input.push_back(pairs[i].second);
        else
            pending.push_back(pairs[i].second);
        input.push_back(pairs[i].first);
    }

    if (hasLeftOut)
        pending.push_back(leftOut);

    container2 jsNums;
    generateJSNums(jsNums, static_cast<int>(pending.size()));

    int prevJsNum = 1;
    container2::iterator limit;
    std::size_t limitIdx;
    
    for (int i = 0; i < (int)jsNums.size(); ++i) {
        int x = jsNums[i] - 2;
        if (x >= (int)pending.size())
            x = pending.size() - 1;
            
        int y = prevJsNum - 1;
        if (x < 0)
            break;
        limitIdx = x + y + 2;
        for (int j = x; j >= y; --j) {
            int elem = pending[j];
            limit = input.begin() + limitIdx;
            input.insert(std::upper_bound(input.begin(), limit, elem), elem);
            limitIdx++;
        }
        prevJsNum = jsNums[i];
    }
}

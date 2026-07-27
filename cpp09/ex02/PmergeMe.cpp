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

	// cont1.reserve(cont1.size());
	// cont2.reserve(cont1.size());


	std::cout << "before:";
	print(cont1);

	sort(cont1);
	

	std::cout << "after:";
	print(cont1);

	formTimemsg(1);
	std::cout << timemsg;

	sort(cont2);

	formTimemsg(2);
	std::cout << timemsg;

	if (verifySorted(cont1))
		std::cout << "container 1 is sorted!\n";
	if (verifySorted(cont2))
		std::cout << "container 2 is sorted!\n";

}


void PmergeMe::sort(std::vector<int> &vec){

	struct timeval start, end;
    gettimeofday(&start, NULL);

    // vec = mergeSort(vec);
	// insertionSort(vec);

	mergeInsertion(vec.begin(), vec.end());


    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;

}

void PmergeMe::sort(std::deque<int> &deq){
	struct timeval start, end;

    gettimeofday(&start, NULL);


	mergeInsertion(deq.begin(), deq.end());


    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}

void PmergeMe::sort(std::list<int> &li){
	struct timeval start, end;
    gettimeofday(&start, NULL);

    mergeInsertion(li.begin(), li.end());      

    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}

void generateJSNums(std::vector<int> &js, int size){
	int jacobNum = 0;
	int i = 2;
	while (jacobNum <= size){
		jacobNum = (std::pow(2, i + 1) + std::pow(-1, i)) / 3;
		js.push_back(jacobNum);
		// std::cout << js.back() << std::endl;
		++i;
	}
} 




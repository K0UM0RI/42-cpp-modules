#include "PmergeMe.hpp"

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
        if (notInt(av[i]) || helper > INT_MAX || helper < 0)
            throw std::runtime_error("Error");
        cont1.push_back(static_cast<int>(helper));
        cont2.push_back(static_cast<int>(helper));
        i++;
    }

	std::cout << "before:";
	print(cont1);

	#ifdef USE_VEC1
		sortVec(cont1);
	#elif defined(USE_DEQ1)
		sortDeq(cont1);
	#elif defined(USE_LIST1)
		sortList(cont1);
	#endif
	

	std::cout << "after:";
	print(cont1);

	formTimemsg(1);
	std::cout << timemsg;

	#ifdef USE_VEC2
		sortVec(cont2);
	#elif defined(USE_DEQ2)
		sortDeq(cont2);
	#elif defined(USE_LIST2)
		sortList(cont2);
	#endif
	formTimemsg(2);
	std::cout << timemsg;

}

std::vector<int> mergeSort(std::vector<int> vec){
	if (vec.size() <= 1)
		return vec;

	int mid = vec.size() / 2;
	std::vector<int> left(vec.begin(), vec.begin() + mid);
	std::vector<int> right(vec.begin() + mid, vec.end());

	left = mergeSort(left);
	right = mergeSort(right);

	std::size_t i = 0, j = 0;
	std::vector<int> res;
	while (i < left.size() && j < right.size()){
		if (left[i] <= right[j]){
            res.push_back(left[i]);
            ++i;
		}
        else{
            res.push_back(right[j]);
            ++j;
		}
	}
	if (i < left.size())
		res.insert(res.end(), left.begin(), left.end());
	if (j < right.size())
		res.insert(res.end(), right.begin(), right.end());
	
	return res;
}


void PmergeMe::sortVec(std::vector<int> &vec){

	struct timeval start, end;
	std::vector<int> dummy = cont1;
    mergeSort(dummy);
    gettimeofday(&start, NULL);

    vec = mergeSort(vec);


    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;

}

void PmergeMe::sortDeq(std::deque<int> &deq){
	struct timeval start, end;

    gettimeofday(&start, NULL);

    (void)deq;
            

    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}

void PmergeMe::sortList(std::list<int> &li){
	struct timeval start, end;
    gettimeofday(&start, NULL);

    (void)li;      

    gettimeofday(&end, NULL);

    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    elapsed = seconds * 1000000.0 + microseconds;
}
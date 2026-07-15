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

PmergeMe::PmergeMe(char **av){
    int i = 1;
    double helper;

    while (av[i]){
        helper = std::strtod(av[i], NULL);
        if (notInt(av[i]) || helper > INT_MAX || helper < 0)
            throw std::runtime_error("bad input");
        input.push_back(static_cast<int>(helper));
        i++;
    }
}
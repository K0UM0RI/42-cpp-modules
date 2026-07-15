#include <PmergeMe.hpp>

static int notint(const std::string &literal){
	size_t i = 0;

	if (literal[0] == '+' || literal[0] == '-')
		i++;
    if (i == literal.length())
        return 1;
        
    while (literal[i])
	{
		if (!std::isdigit(literal[i]))
			return 1;
		i++;
	}

    double d = std::strtod(literal.c_str(), NULL);

    if (d > INT_MAX or d < INT_MIN)
        return 1;
        
    return 0;
}

PmergeMe::PmergeMe(char **av){
    int i = 1;
    while (av)
}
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

void PmergeMe::formTimemsg(){
	std::ostringstream oss;
    oss << "Time to process a range of " <<  cont1.size() << " elements with ";

	timemsg1 = oss.str() + CONT1TYPE + " : \n";
	timemsg2 = oss.str() + CONT2TYPE + " : \n";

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

	std::string timemsg =   + " elements with ";

	std::cout << "before:";
	print(cont1);

	sort(cont1);
	sort(cont2);

	std::cout << "after:";
	print(cont1);

	formTimemsg();
	std::cout << timemsg1 << timemsg2;

}
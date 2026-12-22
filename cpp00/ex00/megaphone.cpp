#include <iostream>
#include <cctype>

# define DEFAULT "* LOUD AND UNBEARABLE FEEDBACK NOISE *"

void Mega(std::string shout){
	size_t length = shout.length();
	for (size_t i = 0; i < length; i++) {
    	std::cout << (char)std::toupper(shout[i]);
	}
}

int main(int ac, char **av){
	if (ac == 1)
		std::cout << DEFAULT;
	else
	{
		for(int i = 1; av[i]; i++)
		{
			std::string shout = av[i];
			Mega(shout);
		}
	}
	std::cout << '\n';
}
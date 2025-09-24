#include <iostream>
#include <cctype>

class megaphone{
	int i;
    public:
		void Mega(char *str)
		{
			i = 0;
			while (str[i])
			{
				std::cout << (char)std::toupper(str[i]);
				i++;
			}
			std::cout << '\n';
		}
};

int main(int ac, char **av)
{
	if (ac != 2)
		return (1);
	megaphone b;
	b.Mega(av[1]);
}
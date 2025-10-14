cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = DiamondTrap
SRC= main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
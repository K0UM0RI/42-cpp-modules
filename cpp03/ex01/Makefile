cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = ScavTrap
SRC= main.cpp ClapTrap.cpp ScavTrap.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
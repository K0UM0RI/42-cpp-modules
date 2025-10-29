cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = violence
SRC = main.cpp Weapon.cpp HumanA.cpp HumanB.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm -rf $(NAME)

re: clean all
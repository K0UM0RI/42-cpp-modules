cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Violence
SRC=main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
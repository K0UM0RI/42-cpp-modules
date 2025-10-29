cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Zombie
SRC = Zombie.cpp newZombie.cpp randomChump.cpp main.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
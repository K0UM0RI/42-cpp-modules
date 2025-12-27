cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Zombie
SRC = Zombie.cpp newZombie.cpp randomChump.cpp main.cpp 
OBJ = $(SRC:.cpp=.o)
all: $(NAME)

$(NAME): $(OBJ)
	$(cpp) $(cppflags) $(OBJ) -o $@

%.o: %.cpp
	$(cpp) $(cppflags) -c $< -o $@ 
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = megaphone
SRC = megaphone.cpp
OBJ = $(SRC:.cpp=.o)
all: $(NAME)

$(NAME): $(OBJ)
	$(cpp) $(cppflags) $< -o $@

$(OBJ): $(SRC)
	$(cpp) $(cppflags) -c $< -o $@ 
clean:
	rm $(OBJ)

fclean: clean
	rm $(NAME)

re: fclean all
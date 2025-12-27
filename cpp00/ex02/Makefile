cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Account
SRC = Account.cpp tests.cpp
OBJ = $(SRC:.cpp=.o)
all: $(NAME)

$(NAME): $(OBJ)
	$(cpp) $(cppflags) $^ -o $@

$(OBJ): $(SRC)
	$(cpp) $(cppflags) -c $^ 
clean:
	rm $(OBJ)

fclean: clean
	rm $(NAME)

re: fclean all
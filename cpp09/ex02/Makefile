cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98 -O3
NAME = PmergeMe
SRC = main.cpp PmergeMe.cpp \
		SortImps.cpp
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
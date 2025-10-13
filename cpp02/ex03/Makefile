cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = bsp
SRC= main.cpp Fixed.cpp Point.cpp bsp.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
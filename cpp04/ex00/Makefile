cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = polymorphism
SRC= main.cpp Animal.cpp Dog.cpp Cat.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
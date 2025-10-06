cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = harlFilter
SRC= main.cpp Harl.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = replace
SRC= main.cpp fReplaceIn.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm -rf $(NAME)

re: clean all
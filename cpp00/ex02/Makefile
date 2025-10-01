cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Account
SRC=Account.cpp tests.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
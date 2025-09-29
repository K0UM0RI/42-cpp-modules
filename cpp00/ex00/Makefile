cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = megaphone
SRC=megaphone.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
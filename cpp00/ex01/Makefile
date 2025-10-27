cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = PhoneBook
SRC = PhoneBook.cpp StringStuff.cpp
all: $(NAME)

$(NAME): $(SRC)
	$(cpp) $(cppflags) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

re: clean all
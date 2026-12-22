cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = PhoneBook
SRC = PhoneBook.cpp StringStuff.cpp Contact.cpp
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
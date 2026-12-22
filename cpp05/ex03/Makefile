cpp = c++
cppflags = -Wall -Wextra -Werror -std=c++98
NAME = Bureaucrat
SRC = Bureaucrat.cpp main.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp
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
CC = c++
CXXFLAGS = -std=c++98 -Wall -Wextra -Werror -Iinclude

SRC = src/main.cpp src/Bureaucrat.cpp src/AForm.cpp src/ShrubberyCreationForm.cpp \
      src/RobotomyRequestForm.cpp src/PresidentialPardonForm.cpp
OBJ = $(SRC:.cpp=.o)

all: ex02

ex02: $(OBJ)
	$(CC) $(CXXFLAGS) -o $@ $^

clean:
	rm -f *.o src/*.o ex02

fclean: clean
	rm -f ex02

re: fclean all

.PHONY: all clean fclean re

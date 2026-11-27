CC = c++
CXXFLAGS = -std=c++98 -Wall -Wextra -Werror -I../ex02/include

SRC = src/main.cpp src/Intern.cpp \
      ../ex02/src/AForm.cpp ../ex02/src/Bureaucrat.cpp \
      ../ex02/src/ShrubberyCreationForm.cpp ../ex02/src/RobotomyRequestForm.cpp \
      ../ex02/src/PresidentialPardonForm.cpp

OBJ = $(patsubst %.cpp,%.o,$(SRC))

all: ex03

ex03: $(OBJ)
	$(CC) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CC) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f src/*.o ../ex02/src/*.o ex03

fclean: clean
	rm -f ex03

re: fclean all

.PHONY: all clean fclean re

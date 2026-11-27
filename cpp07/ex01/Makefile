NAME = prog
CXX = g++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp

all: $(NAME)

$(NAME): $(SRCS) iter.hpp
	$(CXX) $(CXXFLAGS) $^ -o $@

clean:
	rm -f *.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

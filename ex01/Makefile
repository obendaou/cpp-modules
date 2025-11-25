CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Zombie
SRCS = zombieHorde.cpp Zombie.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)
INCLUDES = Zombie.hpp

all: $(NAME)

$(NAME): $(OBJS) $(INCLUDES)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

$OBJS: $(SRCS)
	$(CXX) $(CXXFLAGS) -c $(SRCS)

clean:
	rm -f $(OBJS)	

fclean: clean
	rm -f $(NAME)

re: fclean all
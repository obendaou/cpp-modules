CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = violence
SRCS = Weapon.cpp HumanB.cpp HumanA.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)
INCLUDES = Weapon.hpp HumanB.hpp HumanA.hpp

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
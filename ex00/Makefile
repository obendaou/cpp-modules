CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = btc
SRCS = DataBase.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)
INCLUDES = DataBase.hpp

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
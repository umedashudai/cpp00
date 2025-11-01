NAME = megaphone
SRC = megaphone.cpp
OBJ = $(SRC:%.cpp=%.o)
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
RM = rm -f

%.o : %.cpp
	$(CC) $(FLAGS) -c $^ -o $@ 

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) $^ -o $@

all : $(NAME)

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : clean all

.PHONY : all clean fclean re

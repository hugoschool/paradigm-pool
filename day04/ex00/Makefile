CXX	?=	clang++
CXXFLAGS	=	-std=c++20 -Wall -Wextra -Werror

SRC	:=	Z.cpp
OBJ	:=	$(SRC:.cpp=.o)

BINARY	=	Z

all:	$(BINARY)

$(BINARY):	$(OBJ)
	$(CXX) -o $(BINARY) $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:	clean
	$(RM) $(BINARY)

re:	fclean all

.PHONY:	all clean fclean re

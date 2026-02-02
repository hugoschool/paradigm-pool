CXX	?=	clang++
CXXFLAGS	=	-std=c++20 -Wall -Wextra

SRC	:=	MyCat.cpp
OBJ	:=	$(SRC:.cpp=.o)

BINARY	=	MyCat

all:	$(BINARY)

$(BINARY):	$(OBJ)
	$(CXX) -o $(BINARY) $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:	clean
	$(RM) $(BINARY)

re:	fclean all

.PHONY:	all clean fclean re

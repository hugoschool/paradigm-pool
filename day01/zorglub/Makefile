CC	?=	clang
CFLAGS	:=	-std=gnu17 -Wall -Wextra

SRC	:=	z.c
OBJ	:=	$(SRC:.c=.o)

BINARY	:=	z

all:	$(BINARY)

$(BINARY):	$(OBJ)
	$(CC) -o $(BINARY) $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:	clean
	$(RM) $(BINARY)

re:	fclean all

.PHONY:	all clean fclean re

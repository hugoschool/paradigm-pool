CC	?=	clang
CFLAGS	:=	-std=gnu17 -Wall -Wextra
CPPFLAGS	:=	-iquote .

SRC	:=	append.c \
		assign.c \
		at.c \
		clear.c \
		data.c \
		destroy.c \
		empty.c \
		init.c \
		length.c \
		main.c \
		print.c
OBJ	:=	$(SRC:.c=.o)

BINARY	:=	libstring.a

TESTS_SRC	:=	tests/tests_init.c \
				tests/tests_empty.c \
				tests/tests_length.c \
				tests/tests_at.c \
				tests/tests_print.c \
				tests/tests_data.c \
				tests/tests_clear.c \
				tests/tests_assign.c \
				tests/tests_append.c
TESTS_OBJ	:=	$(TESTS_SRC:.c=.o)
TESTS_BINARY	:=	unit_tests
TESTS_LDFLAGS	:=	-L.
TESTS_LDLIBS	:=	-lcriterion -lstring

all:	$(BINARY)

$(BINARY):	$(OBJ)
	$(AR) rc $(BINARY) $(OBJ)

clean:
	$(RM) $(OBJ)
	$(RM) $(TESTS_OBJ)

fclean:	clean
	$(RM) $(BINARY)
	$(RM) $(TESTS_BINARY)

re:	fclean all

$(TESTS_BINARY):	CFLAGS	+=	$(TESTS_LDFLAGS) $(TESTS_LDLIBS)
$(TESTS_BINARY):	$(BINARY) $(TESTS_OBJ)
	$(CC) -o $(TESTS_BINARY) $(TESTS_OBJ) $(TESTS_LDFLAGS) $(TESTS_LDLIBS)

.PHONY:	tests_run
tests_run:	$(TESTS_BINARY)
	./$(TESTS_BINARY)

re_tests:	re tests_run

.PHONY:	all clean fclean re re_tests

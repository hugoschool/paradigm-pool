CC	?=	clang
CFLAGS	:=	-std=gnu17 -Wall -Wextra
CPPFLAGS	:=	-iquote .

SRC	:=	apply.c \
		clear.c \
		destroy.c \
		empty.c \
		get.c \
		init.c \
		pop.c \
		push.c \
		set.c \
		size.c \
		node_init.c
OBJ	:=	$(SRC:.c=.o)

BINARY	:=	liblist.a

TESTS_SRC	:=	tests/tests_init.c \
				tests/tests_empty.c \
				tests/tests_size.c \
				tests/tests_get.c \
				tests/tests_set.c \
				tests/tests_push.c \
				tests/tests_pop.c \
				tests/tests_clear.c \
				tests/tests_apply.c
TESTS_OBJ	:=	$(TESTS_SRC:.c=.o)
TESTS_BINARY	:=	unit_tests
TESTS_LDFLAGS	:=	-L.
TESTS_LDLIBS	:=	-lcriterion -llist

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

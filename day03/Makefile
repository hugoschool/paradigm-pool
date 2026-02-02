GHC	:=	ghc

SRC	:=	DoOp.hs

BINARY	:=	doop

all:	$(BINARY)

$(BINARY):
	$(GHC) -o doop $(SRC)

clean:
	$(RM) DoOp.hi
	$(RM) DoOp.o

fclean:	clean
	$(RM) $(BINARY)

re:	fclean all

.PHONY:	all clean fclean re

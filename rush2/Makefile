GHC	:=	ghc

SRC	:=	pushswap_checker.hs \
		func.hs

BINARY	:=	pushswap_checker

all:	$(BINARY)

$(BINARY):
	$(GHC)	-o $(BINARY) $(SRC)

clean:
	$(RM) *.hi
	$(RM) *.o

fclean:	clean
	$(RM) $(BINARY)

re:	fclean all

.PHONY:	all clean fclean re

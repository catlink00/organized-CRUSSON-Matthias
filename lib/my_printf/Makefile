##
## EPITECH PROJECT, 2025
## libmy
## File description:
## Makefile
##

DEPEDENCIES	=	my

LISTFILE	=	$(addprefix ../, $(addsuffix /src_list.txt, $(DEPEDENCIES)))

SRC	=	$(shell cat src_list.txt $(LISTFILE))

OBJ	=	$(SRC:.c=.o)

NAME	=	$(shell basename $(shell pwd))

LIB	=	lib$(NAME).a

HEADER	=	$(NAME).h

all:	$(LIB)

$(LIB):	$(OBJ)
	make -C ../my $(addprefix -C ../, $(DEPEDENCIES)) all
	cp ../my/include/my.h include/
	ar rc $(LIB) $(OBJ)

test_epiclang:
	epiclang $(SRC)
	rm -f a.out
	make fclean

clean:
	rm -f $(OBJ)
	rm -rf *~
	rm -rf #*#
	make -C ../my clean

fclean:	clean
	rm -f $(LIB)
	rm -f $(addprefix lib, $(addsuffix .a, $(DEPEDENCIES)))
	make -C ../my fclean

re: fclean all

.PHONY:	all $(LIB) clean fclean lib

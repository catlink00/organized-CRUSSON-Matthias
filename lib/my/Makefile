##
## EPITECH PROJECT, 2025
## libmy
## File description:
## Makefile
##

LISTFILE	=	src_list.txt

SRC	=	$(shell cat $(LISTFILE))

OBJ	=	$(SRC:.c=.o)

NAME	=	$(shell basename $(shell pwd))

LIB	=	lib$(NAME).a

HEADER	=	$(NAME).h

all:	$(LIB)

$(LIB):	$(OBJ)
	ar rc $(LIB) $(OBJ)

test_epiclang:
	epiclang $(SRC)
	rm -f a.out
	make fclean

clean:
	rm -f $(OBJ)
	rm -rf *~
	rm -rf #*#

fclean:	clean
	rm -f $(LIB)

re: fclean all

.PHONY:	all $(LIB) clean fclean re

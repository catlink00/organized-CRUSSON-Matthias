##
## EPITECH PROJECT, 2025
## Template
## File description:
## Makefile
##

SRCFILE	=	src_list.txt

SRC	=	$(shell cat $(SRCFILE))

OBJ	=	$(SRC:.c=.o)

LIB	=	$(shell basename -a $(shell ls -d lib/*/))

LIB_LINK =	-L./lib $(addprefix -l, $(LIB)) -lshell

HEADERS =	$(addprefix include/, $(addsuffix .h, $(LIB) $(NAME)))

NAME	=	organized

all:	$(NAME)

properly: all
	make clean

lib:
	make -C lib/my $(addprefix -C ../, $(LIB)) all
	@for name in $(LIB); do \
		cp lib/$$name/lib$$name.a lib/ || exit 1; \
		cp lib/$$name/include/$$name.h include/ || exit 1; \
	done

$(NAME):	lib $(OBJ)
	epiclang -o $(NAME) $(OBJ) $(LIB_LINK)

test_epiclang:	lib
	make -iC lib/my $(addprefix -iC ../, $(LIB)) test_epiclang
	epiclang $(SRC) $(HEADERS) $(LIB_LINK)
	make fclean
	rm -f include/*.pch
	rm -f a.out

clean:
	rm -f $(OBJ)
	find -name *~ -delete
	find -name  "#*#" -delete
	make -C lib/my $(addprefix -C ../, $(LIB)) clean

fclean: clean
	rm -f $(NAME)
	@for name in $(LIB); do \
		rm -f lib/lib$$name.a; \
		rm -f include/$$name.h; \
	done
	make -C lib/my $(addprefix -C ../, $(LIB)) fclean

re: fclean all

reproperly: fclean properly

.PHONY: all $(NAME) clean fclean test_epiclang lib re reproperly properly

SRC =	rostring.c

OBJ = $(SRC)

NAME =	rostring

all:
	gcc -o $(NAME) $(OBJ) -g

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean


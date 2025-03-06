SRCS =atoi.c check_ressource1.c check_ressource2.c ft_check.c ft_split.c stack.c liste_ressources1.c push.c reverse_rotate.c rotate.c stack.c swap.c sort_algo1.c sort_algo2.c sort_algo3.c sort_algo4.c sort_algo5.c ft_chek_sort.c

OBJS = ${SRCS:.c=.o}

NAME = push_swap.a
CC = cc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror

%.o: %.c push_swap.h
	${CC} ${CFLAGS} -c $<

all: ${NAME}
	$(CC) $(CFLAG) push_swap.c $(NAME) -o push_swap

${NAME}: ${OBJS}
	ar rcs ${NAME} ${OBJS}

clean:
	${RM} ${OBJS}

fclean: clean
	${RM} ${NAME}

re: fclean all

.PHONY: clean 

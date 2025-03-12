SRCS = main.c atoi.c check_ressource1.c check_ressource2.c ft_check.c ft_split.c stack.c \
       liste_ressources1.c push.c reverse_rotate.c rotate.c swap.c \
       sort_algo1.c sort_algo2.c sort_algo3.c sort_algo4.c sort_algo5.c ft_chek_sort.c \


BONUS = bonus/atoi_bonus.c bonus/check_input_bonus.c bonus/check_input2_bonus.c bonus/check_ressource1_bonus.c \
        bonus/check_ressource2_bonus.c bonus/ft_chek_sort_bonus.c bonus/ft_do_rules_bonus.c bonus/ft_do_rules2_bonus.c \
        bonus/ft_do_rules3_bonus.c bonus/ft_is_empty_bonus.c bonus/ft_split_bonus.c bonus/get_next_line_bonus.c \
        bonus/get_next_line_utils_bonus.c bonus/liste_ressources1_bonus.c bonus/liste_ressources2_bonus.c \
        bonus/checker_bonus.c bonus/push_bonus.c bonus/reverse_rotate_bonus.c bonus/rotate_bonus.c bonus/swap_bonus.c


OBJS = ${SRCS:.c=.o}
OBJSB = ${BONUS:.c=.o}


NAME = push_swap
NAME_BONUS = checker


CC = cc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror


%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@


all: ${NAME}


${NAME}: ${OBJS}
	${CC} ${CFLAGS} ${OBJS} -o ${NAME} 


bonus: ${NAME_BONUS}

${NAME_BONUS}: ${OBJSB}
	${CC} ${CFLAGS} ${OBJSB} -o ${NAME_BONUS}


$(OBJS): push_swap.h
$(OBJSB): bonus/push_swap_bonus.h

clean:
	${RM} ${OBJS} ${OBJSB}


fclean: clean
	${RM} ${NAME} ${NAME_BONUS}


re: fclean all

.PHONY: all bonus clean fclean re

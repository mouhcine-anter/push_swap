SRCS =

SRCSB =

OBJS = ${SRCS:.c=.o}
OBJSB = ${SRCSB:.c=.o}

NAME = push_swap.a
CC = cc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror

%.o: %.c push_swap.h
	${CC} ${CFLAGS} -c $<

all: ${NAME}
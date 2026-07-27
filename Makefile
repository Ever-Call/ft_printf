NAME := libftprintf.a

SRC := utils.c ft_printf.c

OBJS := ${SRC:.c=.o}

CC := cc
RM := rm 
CFLAGS := -Wall -Wextra -Werror
INCLUDE := -I .
AR := ar rcs

all: ${NAME}

${NAME}: ${OBJS}
	${AR} $@ $^

%.o: %.c
	${CC} ${CFLAGS} ${INCLUDE} -c $< -o $@

clean:
	${RM} -f ${OBJS}
	
fclean: clean
	${RM} -f ${NAME}

re: fclean all

.PHONY: all clean fclean re
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_printf.c \
		ft_printf_utils.c
INC = ft_printf.h
OBJS = $(SRCS:c=o)
NAME = libftprintf.a

$(NAME) : $(OBJS)
	ar rcs $@ $^

%.o : %.c $(INC)
	cc $(CFLAGS) -o $@ -c $<

all : $(NAME)
	echo ${OBJS}

clean : 
	rm -f $(OBJS)

fclean :
	rm -f $(NAME)

re : fclean all

.PHONY: all clean fclean re
NAME = libftprintf.a

CC =  cc
CFLAGS =  -Wall -Wextra -Werror
SRCS = ft_printf.c  ft_print_hex.c  ft_print_prt.c  ft_putchar.c  ft_count.c  ft_putstr.c 
AR = ar 
ARCFLAG = rcs

OBJS = $(SRCS:.c=.o)

all: $(NAME)
	
$(NAME): $(OBJS)
	$(AR) $(ARCFLAG) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@ 

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all fclean clean re 

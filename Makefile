NAME 	= libftprintf.a
CC 		= cc
CFLAGS 	= -Wall -Werror -Wextra
AR 		= ar rcs
RM		= rm -f

SRCS 	= ft_printf.c ft_print_int.c ft_print_ptr.c ft_print_hex.c \
		  ft_print_unsigned_int.c ft_print_str.c

		  
OBJS	= $(SRCS:.c=.o)

$(NAME): $(OBJS)
		$(AR) $(NAME) $(OBJS)

all: $(NAME)

clean: 
		$(RM) $(OBJS)

fclean: clean
		$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
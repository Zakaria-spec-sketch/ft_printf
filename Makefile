NAME = libftprintf.a

SRC = ft_printf.c \
      ft_print_char.c \
      ft_print_str.c \
      ft_print_ptr.c \
      ft_print_nbr.c \
      ft_print_unsigned.c \
      ft_print_hex.c \
      ft_print_percent.c

OBJ = $(SRC:.c=.o)
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
INCLUDE		= -I .
AR			= ar rcs
RM			= rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re:  fclean all 

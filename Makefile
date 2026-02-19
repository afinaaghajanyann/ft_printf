# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/13 16:39:06 by afaghaja          #+#    #+#              #
#    Updated: 2026/02/19 15:08:55 by afaghaja         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libftprintf.a
CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRC = ft_printf.c \
      ft_putnbr.c \
      ft_unsigned_putnbr.c \
      ft_hex.c \
      ft_putchar.c \
      ft_put_string.c \
	  ft_ppo.c

OBJS    = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re	
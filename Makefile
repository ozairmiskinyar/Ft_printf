# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: omiskiny <omiskiny@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/31 10:20:47 by omiskiny          #+#    #+#              #
#    Updated: 2025/11/06 11:40:29 by omiskiny         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRC = ft_printf.c ft_putchar.c ft_print_str.c ft_putnbr.c ft_putunbr.c ft_print_hex.c ft_putptr.c ft_print_hsmal.c


OBJS = $(SRC:.c=.o)

CC = cc
RM = rm -rf
AR = ar crs
CFLAGS = -Wall -Wextra -Werror

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

all: $(NAME)

clean:
	$(RM) $(OBJS)

fclean:	clean
	$(RM) $(NAME)

re:	fclean all

.PHONY:	all clean fclean re


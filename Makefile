# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 19:00:33 by aakioud           #+#    #+#              #
#    Updated: 2026/11/30 19:23:12 by aakioud          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRC = bench.c disorder.c ft_chunk.c ft_pops.c ft_radix.c ft_rops.c ft_rrops.c ft_simple.c \
		ft_sops.c ft_split.c push_swap.c parser.c sort_tiny.c stack_utils.c utils.c

OBJS = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS) 
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re

# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 19:00:33 by aakioud           #+#    #+#              #
#    Updated: 2026/12/03 13:12:20 by aakioud          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRC = init.c bench.c disorder.c ft_chunk.c ft_pops.c ft_radix.c ft_rops.c ft_rrops.c ft_simple.c \
		ft_sops.c ft_split.c push_swap.c parser.c sort_tiny.c stack_utils.c utils.c
BONUS_SRC = disorder.c bench.c init.c parser.c ft_pops.c ft_rops.c ft_rrops.c ft_sops.c ft_split.c utils.c \
		stack_utils.c bonus/bonus_helper.c bonus/bonus.c bonus/gnl/get_next_line.c \
		bonus/gnl/get_next_line_utils.c

OBJS = $(SRC:.c=.o)

B_OBJS = $(BONUS_SRC:.c=.o)

all : $(NAME)

bonus : $(BONUS)

$(BONUS) : $(B_OBJS)
	$(CC) $(CFLAGS) $(B_OBJS) -o $(BONUS)

$(NAME) : $(OBJS) 
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h bonus/bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS) $(B_OBJS)

fclean : clean
	rm -f $(NAME) $(BONUS)

re : fclean all

.PHONY : all bonus clean fclean re

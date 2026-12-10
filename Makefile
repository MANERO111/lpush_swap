# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 19:00:33 by aakioud           #+#    #+#              #
#    Updated: 2026/12/10 12:07:56 by aakioud          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -g 

SRC = init.c bench.c disorder.c ft_chunk.c ft_pops.c ft_radix.c ft_rops.c ft_rrops.c ft_simple.c \
		ft_sops.c ft_split.c push_swap.c parser.c sort_tiny.c stack_utils.c utils.c free_mem.c
		
BONUS_SRC = bonus/free_mem_bonus.c bonus/ft_pops_bonus.c bonus/ft_rops_bonus.c bonus/ft_rrops_bonus.c \
		bonus/ft_sops_bonus.c bonus/ft_split_bonus.c bonus/parser_bonus.c bonus/stack_utils_bonus.c bonus/utils_bonus.c \
		bonus/checker_bonus.c bonus/helper_bonus.c bonus/get_next_line_bonus.c \
		bonus/get_next_line_utils_bonus.c

OBJS = $(SRC:.c=.o)

B_OBJS = $(BONUS_SRC:.c=.o)

all : $(NAME)

bonus : $(BONUS)

$(BONUS) : $(B_OBJS)
	$(CC) $(B_OBJS) -o $(BONUS)

$(NAME) : $(OBJS) 
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h bonus/bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJS) $(B_OBJS)

fclean : clean
	rm -f $(NAME) $(BONUS)

re : fclean all

.PHONY : all clean fclean re

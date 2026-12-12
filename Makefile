# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 19:00:33 by aakioud           #+#    #+#              #
#    Updated: 2026/12/11 08:16:45 by yabaadi          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror
G_HDRS = ./get_next_line

SRC = init.c bench.c disorder.c ft_chunk.c ft_pops.c ft_radix.c ft_rops.c ft_rrops.c ft_simple.c \
		ft_sops.c ft_split.c push_swap.c parser.c sort_tiny.c stack_utils.c utils.c free_mem.c
		
BONUS_SRC = free_mem_bonus.c ft_pops_bonus.c ft_rops_bonus.c ft_rrops_bonus.c \
		ft_sops_bonus.c ft_split_bonus.c parser_bonus.c stack_utils_bonus.c utils_bonus.c \
		checker_bonus.c helper_bonus.c

GNL_SRC = get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

OBJS = $(SRC:.c=.o)

B_OBJS = $(BONUS_SRC:.c=.o)

G_OBJS = $(GNL_SRC:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

$(BONUS): $(B_OBJS) $(G_OBJS)
	$(CC) $(CFLAGS) -o $(BONUS) $(B_OBJS) $(G_OBJS)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

%_bonus.o: %_bonus.c checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

get_next_line/%.o: get_next_line/%.c get_next_line/get_next_line.h
	$(CC) $(CFLAGS) -I$(G_HDRS) -c $< -o $@

clean:
	rm -f $(OBJS) $(B_OBJS) $(G_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re
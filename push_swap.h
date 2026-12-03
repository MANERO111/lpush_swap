/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:40:20 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/03 13:40:20 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define WHITESPACE " \t\n\v\f\r"
# define STRAT_SIMPLE   1
# define STRAT_MEDIUM   2
# define STRAT_COMPLEX  3
# define STRAT_ADAPTIVE 4

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node		*top;
	t_node		*bottom;
	int			size;
}	t_stack;

typedef struct s_info
{
	int		strategy;
	char	*strat_name;
	char	*complexity;
	double	disorder;
	int		bench ;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
}	t_info;

char	**ft_split(char const *s, char *sep);
t_node	*ft_lstnew(int value);
int		ft_atoi(const char *nptr, int *n);
void	ft_lstadd_back(t_stack *lst, t_node *new);
char	*ft_strdup(const char *s);
size_t	ft_strlen(const char *str);
void	ft_putstr_fd(char *s, int fd);
void	parser(char **av, int ac, t_stack *a, t_info *info);
int		ft_validate(t_stack *a, char *str );
void	init(t_stack *a, t_stack *b);
void	ft_index_stack(t_node *a);
double	ft_disorder(t_node *a);
int		is_sorted(t_node *a);
size_t	size_of_stack(t_stack *a);
void	free_split(char **str);
void	free_stack(t_node *a);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	ft_putnbr_fd(int nb, int fd);
void	print_bench(t_info *info);
void	ft_error(t_stack *a, char **str);
void	sa(t_stack *a, t_info *info, int print);
void	sb(t_stack *b, t_info *info, int print);
void	ss(t_stack *a, t_stack *b, t_info *info, int print);
void	pa(t_stack *a, t_stack *b, t_info *info, int print);
void	pb(t_stack *a, t_stack *b, t_info *info, int print);
void	ra(t_stack *a, t_info *info, int print);
void	rb(t_stack *b, t_info *info, int print);
void	rr(t_stack *a, t_stack *b, t_info *info, int print);
void	rra(t_stack *a, t_info *info, int print);
void	rrb(t_stack *b, t_info *info, int print);
void	rrr(t_stack *a, t_stack *b, t_info *info, int print);
void	ft_chunk_sort(t_stack *a, t_stack *b, t_info *info);
void	simple(t_stack *a, t_stack *b, t_info *info);
void	sort_three(t_stack *a, t_info *info);
void	ft_radix(t_stack *a, t_stack *b, t_info *info);
void	init_info(t_info *i);
void	init(t_stack *a, t_stack *b);

#endif
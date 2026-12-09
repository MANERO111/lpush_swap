/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:12:30 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/07 15:34:37 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BONUS_H
# define BONUS_H

# include <stdlib.h>
# include <unistd.h>
# define BUFFER_SIZE 42
# define WHITESPACE " \t\n\v\f\r"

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

typedef struct s_ops
{
	char			*ops;
	struct s_ops	*next;
}	t_ops;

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
int		ft_atoi(const char *nptr, int *n);
char	*ft_strdup(const char *s);
int		ft_validate(t_stack *a, char *str );
void	init(t_stack *a, t_stack *b);
void	ft_index_stack(t_node *a);
int		is_sorted(t_node *a);
void	free_split(char **str);
void	free_stack(t_node *a);
int		ft_strcmp(const char *s1, const char *s2);
void	ft_error(t_stack *a, char **str);
char	*get_next_line(int fd);
size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char *s1, char const *s2);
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
void	init_info(t_info *i);
void	lst_addb(t_ops **op, t_ops *new);
t_ops	*op_add(char *op);
void	free_ops(t_ops *a);
void	parse(int ac, char **av, t_stack *a);
void	ft_putstr_fd(char *s, int fd);
int		bonus_free(char *line, t_ops *ops);

#endif
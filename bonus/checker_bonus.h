/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:12:30 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/10 12:24:35 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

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

void	init(t_stack *a, t_stack *b);
char	**ft_split(char const *s, char *sep);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		ft_atoi(const char *nptr, int *n);
void	parse(int ac, char **av, t_stack *a);
int		ft_validate(t_stack *a, char *str );
char	*ft_strdup(const char *s);
void	ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *str);
void	ft_index_stack(t_node *a);
int		is_sorted(t_node *a);
void	free_split(char **str);
void	free_stack(t_node *a);
void	ft_error(t_stack *a, char **str);
void	free_ops(t_ops *a);
int		bonus_free(char *line, t_ops *ops);
t_node	*ft_lstnew(int value);
void	ft_lstadd_back(t_stack *lst, t_node *new);
void	lst_addb(t_ops **op, t_ops *new);
t_ops	*op_add(char *op);
int		ft_strcmp(const char *s1, const char *s2);
char	*get_next_line(int fd);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char *s1, char const *s2);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

#endif
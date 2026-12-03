/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:23:35 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/03 16:41:34 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"
#include <stdio.h>

void	parse(int ac, char **av, t_stack *a)
{
	int		i;
	int		j;
	char	**s;

	i = 1;
	while (i < ac)
	{
		j = 0;
		s = ft_split(av[i], WHITESPACE);
		if (!s || !s[0])
			ft_error(a, s);
		while (s[j])
		{
			if (!ft_validate(a, av[i]))
				ft_error(a, s);
			j++;
		}
		free_split(s);
		i++;
	}
}

 int	complete_exec(char *op, t_stack *a, t_stack *b, t_info *info)
 {
	if (ft_strcmp(op, "ra\n") == 0)
		ra(a, info, 0);
	else if (ft_strcmp(op, "rb\n") == 0)
		rb(b, info, 0);
	else if (ft_strcmp(op, "rr\n") == 0)
		rr(a, b, info, 0);
	else if (ft_strcmp(op, "rra\n") == 0)
		rra(a, info, 0);
	else if (ft_strcmp(op, "rrb\n") == 0)
		rrb(b, info, 0);
	else if (ft_strcmp(op, "rrr\n") == 0)
		rrr(a, b, info, 0);
	else if (ft_strcmp(op, "pa\n") == 0)
		pa(a, b, info, 0);
	else if (ft_strcmp(op, "pb\n") == 0)
		pb(a, b, info, 0);
	else
		return (0);
	return (1);
 }

int	execute(t_ops *op, t_stack *a, t_stack *b, t_info *info)
{
	if (!a || !op)
		return (0);
	while (op)
	{
		if (ft_strcmp(op->ops, "sa\n") == 0)
			sa(a, info, 0);
		else if (ft_strcmp(op->ops, "sb\n") == 0)
			sb(b, info, 0);
		else if (ft_strcmp(op->ops, "ss\n") == 0)
			ss(a, b, info, 0);
		else if(!complete_exec(op->ops, a, b, info))
			return (0);
		op = op->next;
	}
	return (1);
	
}

int	read_and_execute(t_stack *a, t_stack *b, t_info *info)
{
	t_ops	*ops;
	t_ops	*new;
	char	*line;

	ops = NULL;
	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break ;
		new = op_add(line);
		if (!new)
			return (0);
		lst_addb(&ops, new);
	}
	if (!execute(ops, a, b, info))
	{
		free_ops(ops);
		return (0);
	}
	free_ops(ops);
	return (1);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_info	info;

	init(&a, &b);
	init_info(&info);
	parse(ac, av, &a);
	ft_index_stack(a.top);
	if (!read_and_execute(&a, &b, &info))
	{
		free_stack(a.top);
		write(2, "Error\n", 6);
		return (0);
	}
	if (is_sorted(a.top) && b.size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(a.top);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:07:04 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/08 13:54:16 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_stack *a)
{
	t_node	*cur;
	int		min_val;
	int		min_pos;
	int		i;

	if (!a || !a->top)
		return (-1);
	cur = a->top;
	min_val = cur->index;
	min_pos = 0;
	i = 0;
	while (cur)
	{
		if (cur->index < min_val)
		{
			min_val = cur->index;
			min_pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (min_pos);
}

void	simple(t_stack *a, t_stack *b, t_info *info)
{
	int	pos;
	int	dist;

	if (!a || !b || a->size < 2 || is_sorted(a->top))
		return ;
	while (a->size > 3)
	{
		pos = find_min_pos(a);
		if (pos <= a->size / 2)
		{
			while (pos-- > 0)
				ra(a, info, 1);
		}
		else
		{
			dist = a->size - pos;
			while (dist-- > 0)
				rra(a, info, 1);
		}
		pb(a, b, info, 1);
	}
	sort_three(a, info);
	while (b->top)
		pa(a, b, info, 1);
}

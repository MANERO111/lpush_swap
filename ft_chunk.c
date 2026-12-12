/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chunk.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:56:15 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/11 11:56:20 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

static int	find_max_pos(t_stack *b)
{
	t_node	*cur;
	int		max_pos;
	int		max_idx;
	int		pos;

	if (!b || !b->top)
		return (0);
	cur = b->top;
	max_pos = 0;
	pos = 0;
	max_idx = cur->index;
	while (cur)
	{
		if (cur->index > max_idx)
		{
			max_idx = cur->index;
			max_pos = pos;
		}
		pos++;
		cur = cur->next;
	}
	return (max_pos);
}

static void	push_back_to_a(t_stack *a, t_stack *b, t_info *info)
{
	int	pos;
	int	sqrt_n;
	int	i;

	sqrt_n = ft_sqrt(b->size);
	while (b->top)
	{
		pos = find_max_pos(b);
		i = 0;
		if (pos <= b->size / 2)
		{
			while (i < pos && i++ <= sqrt_n)
				rb(b, info, 1);
		}
		else
		{
			pos = b->size - pos;
			while (i < pos && i++ <= sqrt_n)
				rrb(b, info, 1);
		}
		pa(a, b, info, 1);
	}
}

void	ft_chunk_sort(t_stack *a, t_stack *b, t_info *info)
{
	int	chunk_size;
	int	i;

	if (!a || !b || a->size < 2 || is_sorted(a->top))
		return ;
	chunk_size = ft_sqrt(a->size);
	i = 0;
	while (a->top)
	{
		if (a->top->index <= i)
		{
			pb(a, b, info, 1);
			rb(b, info, 1);
			i++;
		}
		else if (a->top->index <= i + chunk_size)
		{
			pb(a, b, info, 1);
			i++;
		}
		else
			ra(a, info, 1);
	}
	push_back_to_a(a, b, info);
}

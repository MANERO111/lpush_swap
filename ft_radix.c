/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:01:28 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:29:13 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bit_count(int size)
{
	int	max_index;
	int	bits;

	max_index = size - 1;
	bits = 0;
	while (max_index > 0)
	{
		bits++;
		max_index >>= 1;
	}
	return (bits);
}

void	ft_radix(t_stack *a, t_stack *b, t_info *info)
{
	int	bit;
	int	i;
	int	stk_size;
	int	bit_count;

	if (!a || !b || a->size < 2 || is_sorted(a->top))
		return ;
	stk_size = a->size;
	bit_count = get_bit_count(stk_size);
	bit = 0;
	while (bit < bit_count)
	{
		i = 0;
		while (i < stk_size)
		{
			if ((a->top->index >> bit) & 1)
				ra(a, info, 1);
			else
				pb(a, b, info, 1);
			i++;
		}
		while (b->size > 0)
			pa(a, b, info, 1);
		bit++;
	}
}

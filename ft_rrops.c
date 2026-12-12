/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:06:33 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:06:33 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return (0);
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
	return (1);
}

void	rra(t_stack *a, t_info *info, int print)
{
	if (reverse_rotate(a))
	{
		if (print)
			ft_putstr_fd("rra\n", 1);
		if (info)
		{
			info->rra++;
			info->total++;
		}
	}
}

void	rrb(t_stack *b, t_info *info, int print)
{
	if (reverse_rotate(b))
	{
		if (print)
			ft_putstr_fd("rrb\n", 1);
		if (info)
		{
			info->rrb++;
			info->total++;
		}
	}
}

void	rrr(t_stack *a, t_stack *b, t_info *info, int print)
{
	int	rra_result;
	int	rrb_result;

	rra_result = reverse_rotate(a);
	rrb_result = reverse_rotate(b);
	if (rra_result || rrb_result)
	{
		if (print)
			ft_putstr_fd("rrr\n", 1);
		if (info)
		{
			info->rrr++;
			info->total++;
		}
	}
}

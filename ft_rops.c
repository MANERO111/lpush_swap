/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rops.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:04:25 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:04:25 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_stack *stack)
{
	t_node	*last;
	t_node	*first;

	if (!stack || stack->size < 2)
		return (0);
	last = stack->bottom;
	first = stack->top;
	stack->top = first->next;
	stack->top->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	stack->bottom = first;
	return (1);
}

void	ra(t_stack *a, t_info *info, int print)
{
	if (rotate(a))
	{
		if (print)
			ft_putstr_fd("ra\n", 1);
		if (info)
		{
			info->ra++;
			info->total++;
		}
	}
}

void	rb(t_stack *b, t_info *info, int print)
{
	if (rotate(b))
	{
		if (print)
			ft_putstr_fd("rb\n", 1);
		if (info)
		{
			info->rb++;
			info->total++;
		}
	}
}

void	rr(t_stack *a, t_stack *b, t_info *info, int print)
{
	int	ra_result;
	int	rb_result;

	ra_result = rotate(a);
	rb_result = rotate(b);
	if (ra_result || rb_result)
	{
		if (print)
			ft_putstr_fd("rr\n", 1);
		if (info)
		{
			info->rr++;
			info->total++;
		}
	}
}

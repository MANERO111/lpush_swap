/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tiny.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:50 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/07 15:40:14 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort(t_stack *a, t_info *info, int f, int s)
{
	int	t;

	t = a->top->next->next->index;
	if (f > s && s < t && f < t)
		sa(a, info, 1);
	else if (f > s && s > t)
	{
		sa(a, info, 1);
		rra(a, info, 1);
	}
	else if (f > s && s < t && f > t)
		ra(a, info, 1);
	else if (f < s && s > t && f < t)
	{
		sa(a, info, 1);
		ra(a, info, 1);
	}
	else if (f < s && s > t && f > t)
		rra(a, info, 1);
}

void	sort_three(t_stack *a, t_info *info)
{
	int	first;
	int	second;

	if (is_sorted(a->top))
		return ;
	if (a->size == 2)
		return (sa(a, info, 1));
	first = a->top->index;
	second = a->top->next->index;
	sort(a, info, first, second);
}

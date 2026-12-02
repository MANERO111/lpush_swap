/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tiny.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:50 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:29:51 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *a, t_info *info)
{
	int	first;
	int	second;
	int	third;

	if (is_sorted(a->top))
		return ;
	first = a->top->index;
	second = a->top->next->index;
	third = a->top->next->next->index;
	if (first > second && second < third && first < third)
		sa(a, info, 1);
	else if (first > second && second > third)
	{
		sa(a, info, 1);
		rra(a, info, 1);
	}
	else if (first > second && second < third && first > third)
		ra(a, info, 1);
	else if (first < second && second > third && first < third)
	{
		sa(a, info, 1);
		ra(a, info, 1);
	}
	else if (first < second && second > third && first > third)
		rra(a, info, 1);
}

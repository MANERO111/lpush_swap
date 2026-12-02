/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sops.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:11:28 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:11:28 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sops.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:09:48 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:09:48 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->top;
	second = first->next;
	third = second->next;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	else
		stack->bottom = first;
	stack->top = second;
	return (1);
}

void	sa(t_stack *a, t_info *info, int print)
{
	if (swap(a))
	{
		if (print)
			ft_putstr_fd("sa\n", 1);
		if (info)
		{
			info->sa++;
			info->total++;
		}
	}
}

void	sb(t_stack *b, t_info *info, int print)
{
	if (swap(b))
	{
		if (print)
			ft_putstr_fd("sb\n", 1);
		if (info)
		{
			info->sb++;
			info->total++;
		}
	}
}

void	ss(t_stack *a, t_stack *b, t_info *info, int print)
{
	int	swa;
	int	swb;

	swa = swap(a);
	swb = swap(b);
	if (swa || swb)
	{
		if (print)
			ft_putstr_fd("ss\n", 1);
		if (info)
		{
			info->ss++;
			info->total++;
		}
	}
}

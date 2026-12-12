/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pops_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:11:13 by yabaadi           #+#    #+#             */
/*   Updated: 2026/12/11 16:11:13 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	push(t_stack *a, t_stack *b)
{
	t_node	*a_node;
	t_node	*b_node;

	if (!a || !b || !b->top)
		return (0);
	a_node = a->top;
	b_node = b->top;
	b->top = b_node->next;
	if (b->top)
		b->top->prev = NULL;
	else
		b->bottom = NULL;
	b_node->next = a_node;
	b_node->prev = NULL;
	if (a_node)
		a_node->prev = b_node;
	else
		a->bottom = b_node;
	a->top = b_node;
	a->size++;
	b->size--;
	return (1);
}

void	pa(t_stack *a, t_stack *b)
{
	push(a, b);
}

void	pb(t_stack *a, t_stack *b)
{
	push(b, a);
}

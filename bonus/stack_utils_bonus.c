/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:30:38 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/10 11:30:38 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

t_node	*ft_lstnew(int value)
{
	t_node	*ptr ;

	ptr = malloc(sizeof(t_node));
	if (!ptr)
		return (NULL);
	ptr->value = value;
	ptr->next = NULL;
	ptr->prev = NULL;
	return (ptr);
}

void	ft_lstadd_back(t_stack *lst, t_node *new)
{
	if (!lst || !new)
		return ;
	if (lst->top == NULL)
	{
		lst->top = new;
		lst->bottom = new;
	}
	else
	{
		lst->bottom->next = new;
		new->prev = lst->bottom;
		lst->bottom = new;
	}
	lst->size++;
}

int	is_sorted(t_node *a)
{
	t_node	*next;

	if (!a || !a->next)
		return (1);
	while (a->next)
	{
		next = a->next;
		if (a->value > next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

void	ft_index_stack(t_node *a)
{
	t_node	*comp;
	t_node	*cur;
	int		idx;

	cur = a;
	while (cur)
	{
		idx = 0;
		comp = a;
		while (comp)
		{
			if (comp->value < cur->value)
				idx++;
			comp = comp->next;
		}
		cur->index = idx;
		cur = cur->next;
	}
}

void	init(t_stack *a, t_stack *b)
{
	a->top = NULL;
	a->bottom = NULL;
	a->size = 0;
	b->top = NULL;
	b->bottom = NULL;
	b->size = 0;
}

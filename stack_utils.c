/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:30:07 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:30:07 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	ft_error(t_stack *a, char **str)
{
	if (a && a->top)
		free_stack(a->top);
	free_split(str);
	ft_putstr_fd("Error\n", 2);
	exit(1);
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

void	free_stack(t_node *a)
{
	t_node	*tmp;

	while (a)
	{
		tmp = a;
		a = a->next;
		free(tmp);
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:35:01 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/10 11:55:17 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	lst_addb(t_ops **op, t_ops *new)
{
	t_ops	*cur;

	if (!new)
		return ;
	if (!op || !*op)
	{
		*op = new;
		return ;
	}
	cur = *op;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
}

t_ops	*op_add(char *op)
{
	t_ops	*new;

	new = malloc(sizeof(t_ops));
	if (!new)
		return (NULL);
	new->ops = op;
	new->next = NULL;
	return (new);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && (unsigned char)s1[i] == (unsigned char)s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

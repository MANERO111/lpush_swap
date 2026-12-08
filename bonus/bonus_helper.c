/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_helper.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:35:01 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/07 15:35:02 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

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

void	free_ops(t_ops *a)
{
	t_ops	*tmp;

	while (a)
	{
		tmp = a;
		a = a->next;
		free(tmp->ops);
		free(tmp);
	}
}

void	parse(int ac, char **av, t_stack *a)
{
	int		i;
	int		j;
	char	**s;

	i = 1;
	while (i < ac)
	{
		j = 0;
		s = ft_split(av[i], WHITESPACE);
		if (!s || !s[0])
			ft_error(a, s);
		while (s[j])
		{
			if (!ft_validate(a, av[i]))
				ft_error(a, s);
			j++;
		}
		free_split(s);
		i++;
	}
}

int	bonus_free(char *line, t_ops *ops)
{
	if (line)
		free(line);
	free_ops(ops);
	return (0);
}

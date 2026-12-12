/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:03:48 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/11 08:39:14 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	check_dup(t_node *cur, int n)
{
	if (!cur)
		return (0);
	while (cur)
	{
		if (cur->value == n)
			return (1);
		cur = cur->next;
	}
	return (0);
}

int	ft_validate(t_stack *a, char *str )
{
	int		value ;
	t_node	*new;

	if (ft_atoi(str, &value))
		return (0);
	if (check_dup(a->top, value))
		return (0);
	new = ft_lstnew(value);
	if (!new)
		return (0);
	ft_lstadd_back(a, new);
	return (1);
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
			if (!ft_validate(a, s[j]))
				ft_error(a, s);
			j++;
		}
		free_split(s);
		i++;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:28:25 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:28:25 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	complete_check_flag(char *str, t_info *info)
{
	if (ft_strcmp(str, "--complex") == 0)
	{
		info->strategy = STRAT_COMPLEX;
		return (1);
	}
	else if (ft_strcmp(str, "--adaptive") == 0)
	{
		info->strategy = STRAT_ADAPTIVE;
		return (1);
	}
	else if (ft_strcmp(str, "--bench") == 0)
	{
		info->bench = 1;
		return (1);
	}
	return (0);
}

static int	check_flag(char *str, t_info *info)
{
	if (!str || !info)
		return (0);
	if (ft_strcmp(str, "--simple") == 0)
	{
		info->strategy = STRAT_SIMPLE;
		return (1);
	}
	else if (ft_strcmp(str, "--medium") == 0)
	{
		info->strategy = STRAT_MEDIUM;
		return (1);
	}
	else if (complete_check_flag(str, info))
		return (1);
	return (0);
}

void	parser(char **av, int ac, t_stack *a, t_info *info)
{
	char	**s;
	int		i;
	int		j;

	i = 1;
	while (i < ac)
	{
		if (check_flag(av[i], info))
			i++;
		else
		{
			s = ft_split(av[i], WHITESPACE);
			if (!s || *s == NULL)
				ft_error(a, s);
			j = 0;
			while (s[j])
				if (!ft_validate(a, s[j++]))
					ft_error(a, s);
			free_split(s);
			i++;
		}
	}
}

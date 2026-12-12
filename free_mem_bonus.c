/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_mem_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:04:27 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/11 06:35:22 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	free_split(char **str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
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

void	ft_error(t_stack *a, char **str)
{
	if (a && a->top)
		free_stack(a->top);
	free_split(str);
	ft_putstr_fd("Error\n", 2);
	exit(1);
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

int	bonus_free(char *line, t_ops *ops)
{
	if (line)
		free(line);
	free_ops(ops);
	get_next_line(-1);
	return (0);
}

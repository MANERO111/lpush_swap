/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:15:41 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:15:41 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack *a, t_stack *b, t_info *info)
{
	if (!a || !b || a->size < 2 || is_sorted(a->top))
		return ;
	if (a->size == 2)
		return (sa(a, info, 1));
	else if (info->disorder < 0.2)
	{
		info->complexity = "O(n^2)";
		simple(a, b, info);
	}
	else if (info->disorder >= 0.2 && info->disorder < 0.5)
	{
		info->complexity = "O(n√n)";
		if (a->size < 6)
			simple(a, b, info);
		else
			ft_chunk_sort(a, b, info);
	}
	else
	{
		info->complexity = "O(n log n)";
		if (a->size < 6)
			simple(a, b, info);
		else
			ft_radix(a, b, info);
	}
}

void	dispatch_strategy(t_stack *a, t_stack *b, t_info *info)
{
	if (info->strategy == STRAT_SIMPLE)
	{
		info->strat_name = "Simple (Selection Sort)";
		info->complexity = "O(n^2)";
		simple(a, b, info);
	}
	else if (info->strategy == STRAT_MEDIUM)
	{
		info->strat_name = "Medium (Chunk Sort)";
		info->complexity = "O(n*sqrt(n))";
		ft_chunk_sort(a, b, info);
	}
	else if (info->strategy == STRAT_COMPLEX)
	{
		info->strat_name = "Complex (Radix Sort)";
		info->complexity = "O(n log n)";
		ft_radix(a, b, info);
	}
	else if (info->strategy == STRAT_ADAPTIVE)
	{
		info->strat_name = "Adaptive";
		adaptive(a, b, info);
	}
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_info	info;

	if (ac == 1)
		return (0);
	init(&a, &b);
	init_info(&info);
	parser(av, ac, &a, &info);
	info.disorder = ft_disorder(a.top);
	if (a.size == 0 || is_sorted(a.top))
	{
		if (info.bench)
			print_bench(&info);
		free_stack(a.top);
		return (0);
	}
	ft_index_stack(a.top);
	dispatch_strategy(&a, &b, &info);
	if (info.bench)
		print_bench(&info);
	free_stack(b.top);
	free_stack(a.top);
}

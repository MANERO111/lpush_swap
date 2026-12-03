/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:49:26 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/03 12:49:27 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_info(t_info *i)
{
	i->disorder = 0;
	i->strat_name = NULL;
	i->complexity = NULL;
	i->strategy = STRAT_ADAPTIVE;
	i->bench = 0;
	i->pa = 0;
	i->pb = 0;
	i->ra = 0;
	i->rb = 0;
	i->rr = 0;
	i->rra = 0;
	i->rrb = 0;
	i->rrr = 0;
	i->sa = 0;
	i->sb = 0;
	i->ss = 0;
	i->total = 0;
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

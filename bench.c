/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:37:05 by aakioud           #+#    #+#             */
/*   Updated: 2026/12/11 12:02:34 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

void	ft_putnbr_fd(int nb, int fd)
{
	long	n;
	int		c;

	n = nb;
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n > 9)
	{
		ft_putnbr_fd(n / 10, fd);
	}
	c = n % 10 + '0';
	write(fd, &c, 1);
}

static void	print_disorder(float n, int fd)
{
	float	d;
	int		whole;
	int		frac;

	d = n * 100.0;
	whole = (int)d;
	frac = (int)((d - whole) * 100.0 + 0.5);
	if (frac >= 100)
	{
		whole++;
		frac -= 100;
	}
	ft_putnbr_fd(whole, fd);
	ft_putstr_fd(".", fd);
	if (frac < 10)
		ft_putstr_fd("0", fd);
	ft_putnbr_fd(frac, fd);
	ft_putstr_fd("%\n", fd);
}

static void	print_ops_numbers(t_info *info)
{
	ft_putstr_fd("\n[bench] sa:  ", 2);
	ft_putnbr_fd(info->sa, 2);
	ft_putstr_fd("  sb:  ", 2);
	ft_putnbr_fd(info->sb, 2);
	ft_putstr_fd("  ss:  ", 2);
	ft_putnbr_fd(info->ss, 2);
	ft_putstr_fd("  pa:  ", 2);
	ft_putnbr_fd(info->pa, 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(info->pb, 2);
	ft_putstr_fd("\n[bench] ra:  ", 2);
	ft_putnbr_fd(info->ra, 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(info->rb, 2);
	ft_putstr_fd("  rr:  ", 2);
	ft_putnbr_fd(info->rr, 2);
	ft_putstr_fd("  rra:  ", 2);
	ft_putnbr_fd(info->rra, 2);
	ft_putstr_fd("  rrb:  ", 2);
	ft_putnbr_fd(info->rrb, 2);
	ft_putstr_fd("  rrr:  ", 2);
	ft_putnbr_fd(info->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_info *info)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	print_disorder(info->disorder, 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(info->strat_name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(info->complexity, 2);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(info->total, 2);
	print_ops_numbers(info);
}

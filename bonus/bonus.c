#include "bonus.h"
#include <stdio.h>

void	parse(int ac, char **av, t_stack *a)
{
	int i = 1;
	int j;
	char **s;

	while (i < ac)
	{
		j = 0;
		s = ft_split(av[i],' ');
		if (!s || !s[0])
			ft_error(a, s);
		while (s[j])
		{
			if (!ft_validate(a, av[i]))
				ft_error(a,s);
			j++;
		}
		free_split(s);
		i++;
	}	
}


int execute(t_ops *op, t_stack *a, t_stack *b, t_info *info)
{
	if(!a || !op)
		return (0);
	while (op)
	{
		if(ft_strcmp(op->ops, "sa\n") == 0)
			sa(a, info, 0);
		else if (ft_strcmp(op->ops, "sb\n") == 0)
			sb(b, info, 0);
		else if (ft_strcmp(op->ops, "ss\n") == 0)
			ss(a, b, info, 0);
		else if (ft_strcmp(op->ops, "ra\n") == 0)
			ra(a, info, 0);
		else if (ft_strcmp(op->ops, "rb\n") == 0)
			rb(b, info, 0);
		else if (ft_strcmp(op->ops, "rr\n") == 0)
			rr(a, b, info, 0);
		else if (ft_strcmp(op->ops, "rra\n") == 0)
			rra(a, info, 0);
		else if (ft_strcmp(op->ops, "rrb\n") == 0)
			rrb(b, info, 0);
		else if (ft_strcmp(op->ops, "rrr\n") == 0)
			rrr(a, b, info, 0);
		else if (ft_strcmp(op->ops, "pa\n") == 0)
			pa(a, b, info, 0);
		else if (ft_strcmp(op->ops, "pb\n") == 0)
			pb(a, b, info, 0);
		else
			return (0);
		op = op->next;
	}
	return (1);
}

int read_and_execute(t_stack *a, t_stack *b, t_info *info)
{
	t_ops *ops;
	t_ops *new;
	char *line;
	
	ops = NULL;
	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break;
		new = op_add(line);
		if(!new)
			return (0);
		lst_addb(&ops,new);
	}
	while (ops)
	{
		if (!execute(ops->ops, a, b, info))
		{
			free_ops(ops);
			return (0);
		}
		ops = ops->next;
	}
	free_ops(ops);
	return (1);
}

int main(int ac, char **av)
{
	t_stack a;
	t_stack b;
	t_info	info;
	init(&a, &b);
	init_info(&info);
	parse(ac, av, &a);
  	ft_index_stack(a.top);
	if (!read_and_execute(&a, &b, &info))
	{
		free_stack(a.top);
		write(2,"Error\n",6);
		return (0);
	}
	if (is_sorted(a.top) && b.size == 0)
    	printf("OK\n");
	else
		printf("KO\n");
	free_stack(a.top);
	return (0);
}

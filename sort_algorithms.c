#include "push_swap.h"

// O(n^2)
size_t	selection_sort(t_list **stack_a, t_list **stack_b)
{
	t_list *tmp;
	size_t	count_op;
	int	hold;
	int	value;
	int	index;
	int	size;
	int	j;

	count_op = 0;
	size = ft_lstsize(*stack_a);
	while (size)
	{
		index = 0;
		hold = *(int *)(*stack_a)->content;
		tmp = (*stack_a)->next;
		j = 0;
		while (j < size - 1)
		{
			value = *(int *)(tmp->content);
			if (value < hold)
			{
				hold = value;
				index = j + 1;
			}
			tmp = tmp->next;
			j++;
		}
		if (index <= size / 2)
		{
			j = 0;
			while (j < index)
			{
				rotate_a(stack_a);
				ft_putstr_fd("ra\n", 1);
				count_op++;
				j++;
			}
		}
		else
		{
			j = 0;
			while (j < size - index)
			{
				reverse_rotate_a(stack_a);
				ft_putstr_fd("rra\n", 1);
				count_op++;
				j++;
			}

		}
		push_b(stack_a, stack_b);
		ft_putstr_fd("pb\n", 1);
		count_op++;
		size--;
	}
	while (*stack_b)
	{
		push_a(stack_a, stack_b);
		ft_putstr_fd("pa\n", 1);
		count_op++;
	}
	return (count_op);
}

// O(n log n) loop n w dakhelha log n
// for (i = 0; i < n; i++)
// {
//     x = n;
//     while (x > 1)
//         x /= 2;
// }

int	ft_max_bit(t_list *stack_a)
{
	int	max_bit;
	int	max_rank;

	max_rank = ft_lstsize(stack_a) - 1;
	max_bit = 0;
	while (max_rank)
	{
		max_rank = max_rank >> 1;
		max_bit++;
	}
	return (max_bit);
}

size_t	radix_sort(t_list **stack_a, t_list **stack_b)
{
	size_t count_op;
    int max_bit;
	int bit;
	int size;
	int i;
	
	ft_setrank(*stack_a);
	max_bit = ft_max_bit(*stack_a);
	size = ft_lstsize(*stack_a);
	count_op = 0;
    bit = 0;
    while (bit < max_bit)
    {
		i = 0;
        while (i < size)
        {
            if (((*stack_a)->rank >> bit) & 1)
			{
				rotate_a(stack_a);
				ft_putstr_fd("ra\n", 1);
				count_op++;
			}
            else
			{
				push_b(stack_a, stack_b);
				ft_putstr_fd("pb\n", 1);
				count_op++;
			}
            i++;
        }
		while(*stack_b)
		{
			push_a(stack_a, stack_b);
			ft_putstr_fd("pa\n", 1);
			count_op++;
		}
        bit++;
    }
	return (count_op);
}
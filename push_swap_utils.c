#include "push_swap.h"

void	free_asciinumbers(char **numbers)
{
	char **tmp;

	tmp = numbers;
	while (*tmp)
	{
		free(*tmp);
		tmp++;
	}
	free(numbers);
}

int	parse_numbers(int argc, char **argv, t_list **stack_a)
{
	char	**numbers;
	char	**tmp;
	int		*content;
	t_list	*node;
	int i;

	i = 1;
	while (i < argc)
	{
		numbers = ft_split(argv[i], ' ');
		if (!numbers)
		{
			ft_lstclear(stack_a, free);
			return (1);
		}
		tmp = numbers;
		while (*tmp)
		{
			content = malloc(sizeof(int));
			if (!content)
			{
				ft_lstclear(stack_a, free);
				free_asciinumbers(numbers);
				return (1);
			}
			*content = ft_atoi(*tmp);
			node = ft_lstnew(content);
			if (!node)
			{
				// ft_lstmapi!
				free(content);
				ft_lstclear(stack_a, free);
				free_asciinumbers(numbers);
				return (1);
			}
			ft_lstadd_back(stack_a, node);
			tmp++;
		}
		free_asciinumbers(numbers);
		i++;
	}
	return (0);
}

int	check_flags(char *str, t_flags *option)
{
	if (!ft_strcmp(str, "--simple"))
		option->strategy = SIMPLE;
	else if (!ft_strcmp(str, "--medium"))
		option->strategy = MEDIUM;
	else if (!ft_strcmp(str, "--complex"))
		option->strategy = COMPLEX;
	else if (!ft_strcmp(str, "--adaptive"))
		option->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

int	ft_ranknode(t_list *stack_a, int number)
{
	int		rank;

	rank = 0;
	while (stack_a)
	{
		if (number > *(int *)stack_a->content)
			rank++;
		stack_a = stack_a->next;
	}
	return (rank);
}

void	ft_setrank(t_list *stack_a)
{
	t_list *tmp;

	tmp = stack_a;
	while (tmp)
	{
		tmp->rank = ft_ranknode(stack_a, *(int *)tmp->content);
		tmp = tmp->next;
	}
}

void    print_stack_content(void *content)
{
    int nbr;

    if (!content)
        return ;
    ft_putchar_fd('\t', 1);
    nbr = *((int *)content);
    ft_putnbr_fd(nbr, 1);
    ft_putchar_fd('\n', 1);
}

// t_list   *creat_fill_stack(t_list  *stack_a, int argc, char **argv)
// {
//     t_list  *node;
//     int     *content;
//     int     i;

//     i = 1;
//     while (i < argc)
//     {
//         content = malloc(sizeof(int));
//         if (!content)
//             return (NULL);
//         *content = ft_atoi(argv[i]);
//         node = ft_lstnew(content);
//         if (!node)
//             return (NULL);
// 		node->rank = 0;
//         ft_lstadd_back(&stack_a, node);
//         i++;
//     }
//     return (stack_a);
// }

float compute_disorder(t_list *stack_a)
{
    t_list  *tmp;
    float   mistakes;
    float   total_pairs;
    int     curr;
    int     next;

    mistakes = 0;
    total_pairs = 0;
    while (stack_a)
    {
        curr = *(int *)stack_a->content;
        tmp = stack_a->next;
        while (tmp)
        {
            next = *(int *)tmp->content;
            if (curr > next)
                mistakes++;
            total_pairs++;
            tmp = tmp->next;
        }
        stack_a = stack_a->next;
    }
    return (mistakes / total_pairs);
}
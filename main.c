#include "push_swap.h"
#include "Libft/libft.h"
#include <stdio.h>

static void	print_stack(t_list *stack)
{
	ft_lstiter(stack, print_stack_content);
	printf("size of stack: %u\n", ft_lstsize(stack));
	ft_putstr_fd("-----------------\n", 1);
}

int main(int argc, char **argv)
{
    t_list *stack_a;
    t_list *stack_b;
	t_flags option;

    if (argc > 1)
    {
		option.strategy = ADAPTIVE;
		if (check_flags(argv[1], &option))
		{
			argv++;
			argc--;
		}
		// y3ni kayn flag safi
		if (argc == 1)
			return (0);
		stack_a = NULL;
		if (parse_numbers(argc, argv, &stack_a))
			return (1);
        // stack_a = creat_fill_stack(NULL, argc, argv);
        // if (!stack_a)
        //     return (1);
        stack_b = NULL;
        printf("disorder: %.2f\n", compute_disorder(stack_a));
        // printf("operations: %zu\n", selection_sort(&stack_a, &stack_b));
        printf("operations: %zu\n", radix_sort(&stack_a, &stack_b));

        ft_putstr_fd("\n-----STACK A-----\n", 1);
        print_stack(stack_a);

        ft_putstr_fd("\n-----STACK B-----\n", 1);
		print_stack(stack_b);

        ft_lstclear(&stack_a, free);
    }
    else
        ft_putstr_fd("Wrong number of arguments\n", 1);
}
#ifndef PUSH_SWAP
# define PUSH_SWAP

#include "Libft/libft.h"
// just for test
#include <stdlib.h>

typedef enum e_options
{
	SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE
}	t_options;

typedef struct s_flags
{
	t_options	strategy;
}	t_flags;

/******************** OPERATIONS *********************************/
void    swap_a(t_list *first_node);
void    swap_b(t_list *first_node);
void    swap_ab(t_list *stack_a, t_list *stack_b,
    void (*swap_a)(t_list *), void (*swap_b)(t_list *));

void    push_a(t_list **stack_a, t_list **stack_b);
void    push_b(t_list **stack_a, t_list **stack_b);

void    rotate_a(t_list **first);
void    rotate_b(t_list **first);
void    rotate_ab(t_list **stack_a, t_list **stack_b,
    void (*rotate_a)(t_list **), void (*rotate_b)(t_list **));

void    reverse_rotate_a(t_list **first);
void    reverse_rotate_b(t_list **stack_b);
void    reverse_rotate_ab(t_list **stack_a, t_list **stack_b,
    void (*reverse_rotate_a)(t_list **), void (*reverse_rotate_b)(t_list **));

/*************************** Utils ********************************/

// we don't need it
void	print_stack_content(void *content);
void	ft_setrank(t_list *stack_a);
int		ft_ranknode(t_list *stack_a, int number);
t_list	*creat_fill_stack(t_list  *stack_a, int argc, char **argv);
float   compute_disorder(t_list *stack_a);
int		check_flags(char *str, t_flags *option);
int		parse_numbers(int argc, char **argv, t_list **stack_a);

/************************* ALGORITHMS SORT ****************************/
size_t	selection_sort(t_list **stack_a, t_list **stack_b);
size_t    radix_sort(t_list **stack_a, t_list **stack_b);

/**********************************************************************/

#endif
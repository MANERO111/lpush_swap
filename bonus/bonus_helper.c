#include "bonus.h"

void lst_addb(t_ops **op, t_ops *new)
{
	t_ops *cur;

	if (!new)
		return ;
	if (!op || !*op)
	{
		*op = new;
		return ;
	}
	cur = *op;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
}

t_ops *op_add(char *op)
{
	t_ops *new;

	new = malloc(sizeof(t_ops));
	if (!new)
		return (NULL);
	new->ops = op;
	new->next = NULL;
	return (new);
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


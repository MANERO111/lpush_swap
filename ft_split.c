/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakioud <aakioud@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:12:28 by aakioud           #+#    #+#             */
/*   Updated: 2026/11/30 17:12:28 by aakioud          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_mem(char **arr, size_t i)
{
	while (i > 0)
		free(arr[--i]);
	free(arr);
}

static int	is_space(char *sp, char c)
{
	while (*sp)
	{
		if (c == *sp)
			return (1);
		sp++;
	}
	return (0);
}

static size_t	count_words(char const *str, char *sep)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (is_space(sep, *str))
			str++;
		if (*str)
		{
			count++;
			while (*str && !is_space(sep, *str))
				str++;
		}
	}
	return (count);
}

static char	*put_words(char const **s, char *sep, char **arr, size_t i)
{
	char		*str;
	char const	*end;

	while (is_space(sep, **s))
		(*s)++;
	end = *s;
	while (*end && !is_space(sep, *end))
		end++;
	str = ft_substr(*s, 0, end - *s);
	if (!str)
	{
		free_mem(arr, i);
		return (NULL);
	}
	*s = end;
	return (str);
}

char	**ft_split(char const *s, char *sep)
{
	char	**arr;
	char	**tmp;
	size_t	size;
	size_t	i;

	if (!s)
		return (NULL);
	size = count_words(s, sep) + 1;
	arr = malloc(size * sizeof(char *));
	if (!arr)
		return (NULL);
	tmp = arr;
	i = 0;
	while (i < size - 1)
	{
		*tmp = put_words(&s, sep, arr, i);
		if (!*tmp)
			return (NULL);
		tmp++;
		i++;
	}
	*tmp = NULL;
	return (arr);
}

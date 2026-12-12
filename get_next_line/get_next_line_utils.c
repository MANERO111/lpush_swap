/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabaadi <yabaadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:01:57 by yabaadi           #+#    #+#             */
/*   Updated: 2026/12/11 09:24:54 by yabaadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	i;

	len_src = ft_strlen(src);
	len_dst = 0;
	while (dst[len_dst] && len_dst < size)
		len_dst++;
	if (len_dst == size)
		return (len_src + size);
	i = 0;
	while (src[i] && len_dst + i < size - 1)
	{
		dst[len_dst + i] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len_src + len_dst);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*concat;
	size_t	size;

	if (!s1 && !s2)
		return (ft_strdup(""));
	if (s1 && !s2)
		return (ft_strdup(s1));
	if (!s1 && s2)
		return (ft_strdup(s2));
	size = ft_strlen(s1) + ft_strlen(s2) + 1;
	concat = malloc(size);
	if (!concat)
	{
		free(s1);
		return (NULL);
	}
	*concat = '\0';
	ft_strlcat(concat, s1, size);
	ft_strlcat(concat, s2, size);
	free(s1);
	return (concat);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbendnan <fbendnan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 21:08:29 by fbendnan          #+#    #+#             */
/*   Updated: 2025/10/31 00:18:28 by fbendnan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_existchar(char c, char const *set)
{
	size_t	len_set;
	size_t	i;

	len_set = ft_strlen(set);
	i = 0;
	while (i < len_set && set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*s1_cpy;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	end = ft_strlen(s1);
	start = 0;
	while (ft_existchar(s1[start], set) && start <= end)
		start++;
	while (ft_existchar(s1[end - 1], set) && end > start)
		end--;
	s1_cpy = malloc(end - start + 1);
	if (!s1_cpy)
		return (NULL);
	i = 0;
	while (i < end - start)
	{
		s1_cpy[i] = s1[start + i];
		i++;
	}
	return (s1_cpy[i] = '\0', s1_cpy);
}

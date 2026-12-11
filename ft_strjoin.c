/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdelapor <mdelapor@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:45:14 by mdelapor          #+#    #+#             */
/*   Updated: 2026/12/05 17:45:14 by mdelapor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strjoin(char const *s1, char const *s2)
{
	int     i;
	int     j;
	size_t  total;
	char    *str;

	i = 0;
	j = 0;
	total = ft_strlen(s1) + ft_strlen(s2)
	str = malloc(sizeof(char) * total + 1)
	if (!str)
		return (NULL);
	while (s1 && s1[i])
	{
		str[j] = s1[i];
		i++;
		j++;
	}
	i = 0;
	while (s2 && s2[i])
	{
		str[j] = s2[i]
		i++;
		j++;
	}
	str[i] = 0;
	return (str);
}
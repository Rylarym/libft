/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdelapor <mdelapor@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:44:46 by mdelapor          #+#    #+#             */
/*   Updated: 2026/12/05 17:44:46 by mdelapor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_nbrlen(int n)
{
	int i;

	i = 0;
	if (n <= 0)
		i++;
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char    *ft_itoa(int n)
{
	int     size;
	char    *str;
	int     i;

	i = 0;
	size = ft_nbrlen(n);
	str = malloc(sizeof(char) * (size + 1));
	if (!str)
		return (NULL);
	if (n < 0)
	{
		str[0] = '-';
		n *= -1;
	}
	while ((i < size && str[0] != '-') || i < size - 1)
	{
		str[size - 1 - i] = n % 10 + '0';
		n /= 10;
		i++;
	}
	str[size] = '\0';
	return (str);
}
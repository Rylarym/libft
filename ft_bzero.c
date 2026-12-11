/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdelapor <mdelapor@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:44:11 by mdelapor          #+#    #+#             */
/*   Updated: 2026/12/05 17:44:11 by mdelapor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_bzero(void *s, size_t n)
{
	size_t          i;
	unsigned char   *mem;

	i = 0;
	mem = (unsigned char *)s;
	while (i < n)
	{
		mem[i] = 0;
		i++;
	}
	return (s);
}
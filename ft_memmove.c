/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdelapor <mdelapor@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:45:01 by mdelapor          #+#    #+#             */
/*   Updated: 2026/12/05 17:45:01 by mdelapor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memmove(void *dest, const void *src, size_t n)
{
	size_t  i;
	unsigned char   *dest2;
	const unsigned char   *src2;

	if (!dest && !src)
		return(NULL);
	i = 0;
	dest2 = (unsigned char *)dest;
	src2 = (const unsigned char *)src;
	if (dest < src)
	{
		while (i < n)
		{
			*dest2 = *src2;
			dest2++;
			src2++;
			i++;
		}
	}
	else 
	{
		while (n--)
			dest2[n] = src2[n];
	}
	return (dest);
}
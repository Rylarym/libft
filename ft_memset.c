/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdelapor <mdelapor@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:45:04 by mdelapor          #+#    #+#             */
/*   Updated: 2026/12/05 17:45:04 by mdelapor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    memset(void *s, int c, size_t n)
{
	unsigned char   *str;

	i = 0;
	str = (unsigned char *)s; 
	while (n--)
		*str++ = (unsigned char *)c;
	return (s);
}
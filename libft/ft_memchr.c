/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:48:45 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 16:49:20 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stddef.h"

void	*ft_memchr(const void *str, int tofind, size_t n)
{
	unsigned const char	*s;

	s = str;
	while (n--)
	{
		if (*(unsigned char *)s == (unsigned char)tofind)
		{
			return ((unsigned char *)s);
		}
		s++;
	}
	return (0);
}

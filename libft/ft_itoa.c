/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:52:53 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/15 19:54:57 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(int n)
{
	int	len;

	len = 1;
	while (n / 10)
	{
		len++;
		n /= 10;
	}
	return (len);
}

static char	*ft_alloc_str(size_t len)
{
	char	*s;

	s = (char *)malloc(len + 1);
	if (!s)
		return (NULL);
	s[len] = '\0';
	return (s);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = n;
	len = ft_len(n);
	if (nb < 0)
	{
		nb = -nb;
		len++;
	}
	str = ft_alloc_str((size_t)len);
	if (!str)
		return (NULL);
	while (len--)
	{
		str[len] = nb % 10 + '0';
		nb /= 10;
		if (nb == 0 && len == 1 && n < 0)
		{
			str[0] = '-';
			break ;
		}
	}
	return (str);
}

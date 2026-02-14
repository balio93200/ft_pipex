/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:06:41 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 17:06:43 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int		i;
	char	*retval;

	i = 0;
	retval = (char *)str + i;
	while (str[i])
	{
		if (str[i] == (unsigned char)c)
		{
			retval = (char *)str + i;
		}
		i++;
	}
	if ((unsigned char)c == '\0')
	{
		retval = (char *)str + i;
		return (retval);
	}
	if (*retval != (unsigned char)c)
		return (retval = 0);
	return (retval);
}

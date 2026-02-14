/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:31:09 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 17:34:30 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *array, int value, size_t num)
{
	unsigned char	*tab;

	tab = array;
	while (num--)
		*tab++ = value;
	return (array);
}
/*#include <stdio.h>

int main()
{
        char str[20];
        ft_memset(str, 'A', 5);
        str[5] = '\0';
        printf("ft_memset -> %s\n", str);
}*/

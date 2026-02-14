/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:02:17 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 17:14:02 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t el_count, size_t el_size)
{
	unsigned char	*buffer;

	buffer = malloc(el_size * el_count);
	if (!buffer)
		return (NULL);
	buffer = ft_memset(buffer, 0, (el_count * el_size));
	return (buffer);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:04:11 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 18:06:00 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		i;
	t_list	*count;

	i = 1;
	if (!lst)
		return (0);
	count = lst->next;
	while (count)
	{
		count = count->next;
		i++;
	}
	return (i);
}
/*#include <stdio.h>

int main()
{
	t_list *a = ft_lstnew("1");
	t_list *b = ft_lstnew("2");
	t_list *c = ft_lstnew("3");
	a->next = b;
	b->next = c;
	printf("size is: %d\n", ft_lstsize(a));
}*/

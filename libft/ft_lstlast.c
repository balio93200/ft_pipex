/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:03:50 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 18:37:19 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (0);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}
/*#include <stdio.h>

int main()
{
	t_list *a = ft_lstnew("first");
	t_list *b = ft_lstnew("second");
	a->next = b;
	t_list *last = ft_lstlast(a);
	printf("last : %s\n", (char*)last->content);
}*/

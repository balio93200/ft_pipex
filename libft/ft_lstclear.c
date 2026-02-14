/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:03:32 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/12 21:40:19 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*elm;
	t_list	*tmp;

	elm = *lst;
	while (elm)
	{
		tmp = elm->next;
		ft_lstdelone(elm, del);
		elm = tmp;
	}
	*lst = NULL;
}
/*#include <stdio.h>

void	del(void *p)
{
	free(p);
}

int main()
{
	t_list *a = ft_lstnew(ft_strdup("A"));
	t_list *b = ft_lstnew(ft_strdup("B"));
	t_list *c = ft_lstnew(ft_strdup("C"));
	a->next = b;
	b->next = c;
	ft_lstclear(&a, del);
	printf("head after clear: %p\n", (void*)a);
}*/

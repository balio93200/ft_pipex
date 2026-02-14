/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:58:36 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 19:06:24 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*node;

	node = lst;
	while (node)
	{
		f(node->content);
		node = node->next;
	}
}
/*#include <stdio.h>
#include <stdlib.h>
void    print_list(t_list *lst)
{
        while (lst)
        {
                printf("%s -> ", (char*)lst->content);
                lst = lst->next;
        }
        printf("NULL\n");
}

void	add_bang(void *p)
{
	char *s = (char*)p;
	while (*s)
		s++;
	*s++ = '!';
	*s = '\0';
}

void	del(void *p)
{
	free(p);
}

int main()
{
	t_list *a = ft_lstnew(ft_strdup("one"));
	t_list *b = ft_lstnew(ft_strdup("two"));
	t_list *c = ft_lstnew(ft_strdup("three"));
	a->next = b;
	b->next = c;
	ft_lstiter(a, add_bang);
	print_list(a);
	ft_lstclear(&a, del);
}*/

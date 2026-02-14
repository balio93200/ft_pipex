/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:53:15 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 18:02:08 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*#include <stdio.h>

void    print_list(t_list *lst)
{
        while (lst)
        {
                printf("%s -> ", (char*)lst->content);
                lst = lst->next;
        }
        printf("NULL\n");
}

int main()
{
	t_list *head = ft_lstnew("first");
	t_list *n2 = ft_lstnew("second");
	ft_lstadd_back(&head, n2);
	ft_lstadd_back(&head, ft_lstnew("third"));
	print_list(head);
}*/

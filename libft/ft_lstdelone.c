/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: badiakha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:53:38 by badiakha          #+#    #+#             */
/*   Updated: 2025/11/10 18:36:56 by badiakha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst)
		return ;
	del(lst->content);
	free(lst);
}
/*#include <stdio.h>

void	del(void *p)
{
	free(p);
}

int main()
{
	t_list *n = ft_lstnew(ft_strdup("bye"));
	ft_lstdelone(n, del);
	puts("deleted one node");
}*/

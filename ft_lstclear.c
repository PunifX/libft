/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 10:41:51 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 10:41:54 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*save;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		save = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = save;
	}
}
/*
void	del(void *l)
{
	free(l);
}

int	main(void)
{
	char	*str;
	t_list	*node1;
	t_list	*head;
	char	*str2;
	t_list	*node2;
	char	*str3;
	t_list	*node3;

	str = ft_strdup("node1");
	node1 = ft_lstnew(str);
	head = node1;
	str2 = ft_strdup("node2");
	node2 = ft_lstnew(str2);
	ft_lstadd_back(&head,node2);
	str3 = ft_strdup("node3");
	node3 = ft_lstnew(str3);
	ft_lstadd_back(&head,node3);
	printf("%u\n",ft_lstsize(head));
	node1->next = node3;
	ft_lstclear(&head,del);
	printf("%u\n",ft_lstsize(head));
	//printf("%s",(char *)node2.next->content);
}
*/
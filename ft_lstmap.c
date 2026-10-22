/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 11:15:09 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 11:15:10 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*ft_lstmap_node(t_list *node, void *(*f)(void *),
		void (*del)(void *))
{
	void	*content;
	t_list	*new_node;

	content = f(node->content);
	if (!content)
		return (NULL);
	new_node = ft_lstnew(content);
	if (!new_node)
	{
		del(content);
		return (NULL);
	}
	return (new_node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;

	new_list = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		node = ft_lstmap_node(lst, f, del);
		if (!node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, node);
		lst = lst->next;
	}
	return (new_list);
}
/*
void	*f(void * v)
{
	unsigned int	index;
	char			*casted;

	index = 0;
	casted = ft_strdup((char *)v);
	if(!casted)
		return (NULL);
	while(casted[index])
	{
		if(casted[index] == 'n')
			casted[index] = 'b';
		index++;
	}
	return (casted);
}

void	del(void *l)
{
	free(l);
}

int	main(void)
{
	t_list  *head;
	t_list  *node1;
	char    *str = ft_strdup("node1");
	node1 = ft_lstnew(str);
	head = node1;

	t_list  *node2;
	char    *str2 = ft_strdup("node2");
	node2 = ft_lstnew(str2);

	t_list  *node3;
	char    *str3 = ft_strdup("node3");
	node3 = ft_lstnew(str3);

	node1->next = node2;
	node2->next = node3;

	t_list  *new_list;
	t_list  *temp;

	new_list = ft_lstmap(head,f,del);
	temp = new_list;
	if(!new_list)
		return (1);
	printf("size:%u",ft_lstsize(new_list));
	while(temp)
	{
		printf("%s",(char *)temp->content);
		temp = temp->next;
	}

}*/
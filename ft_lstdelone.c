/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 09:31:49 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 09:31:51 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (!lst || !del)
        return ;
    del(lst->content);
    free(lst);
}
/*
void    del(void *l)
{
    free(l);
}

int main()
{
    char    *str = ft_strdup("node1");
    t_list  *node1 = ft_lstnew(str);
    t_list  *head = node1;

    char    *str2 = ft_strdup("node2");
    t_list  *node2 = ft_lstnew(str2);
    ft_lstadd_back(&head,node2);

    char    *str3 = ft_strdup("node3");
    t_list  *node3 = ft_lstnew(str3);
    ft_lstadd_back(&head,node3);

    printf("%u\n",ft_lstsize(head));
    node1->next = node3;
    ft_lstdelone(node2,del);
    printf("%u\n",ft_lstsize(head));
    //printf("%s",(char *)node2.next->content);
}*/

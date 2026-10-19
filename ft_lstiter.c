/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 10:50:21 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 10:50:23 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstiter(t_list *lst, void (*f)(void *))
{
    if(!f)
        return ;
    while(lst)
    {
        f(lst->content);
        lst = lst->next;
    }
}
/*
void    f(void * v)
{
    unsigned int    index;
    unsigned char   *casted;

    index = 0;
    casted = (char *)v;
    while(casted[index])
    {
        if(casted[index] == 'n')
            casted[index] = 'b';
        index++;
    }
}

int main()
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

    ft_lstiter(head,NULL);
    printf("n1:%s\tn2:%s\tn3:%s",(char *)node1->content,(char *)node2->content,(char *)node3->content);
}*/

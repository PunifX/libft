/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 09:09:37 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 09:09:39 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if(!new || !lst)
        return;
    new->next = *lst;
    *lst = new;
    return ;
}
/*
int main()
{
    char    buffer1[]= "first";
    char    buffer2[]= "seoncd";
    char    tbdl[]= "li khass ikon lwl";
    

    t_list  node1;
    t_list  node2;
    t_list  node_first;
    t_list *head = &node1;

    node1.content = buffer1;
    node1.next = &node2;

    node2.content = buffer2;
    node2.next = NULL;

    node_first.content = tbdl;
    node_first.next = NULL;

    ft_lstadd_front(&head,&node_first);
    printf("%s,\t%p,\t%p-head",(char *)node_first.content,node_first.next,head);
}*/

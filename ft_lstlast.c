/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:56:06 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:56:08 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstlast(t_list *lst)
{
    if (!lst)
        return (NULL);
    while(lst->next)
        lst = lst->next;
    return (lst);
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
    t_list  *pointer;

    node1.content = buffer1;
    node1.next = &node2;

    node2.content = buffer2;
    node2.next = &node_first;

    node_first.content = tbdl;
    node_first.next = NULL;

    pointer = ft_lstlast(NULL);
    if (!pointer)
        return (0);
    printf("%s",(char *)pointer->content);
}*/
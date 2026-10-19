/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:44:56 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:44:58 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int    index;

    index = 0;
    while (lst)
    {
        lst = lst->next;
        index++;
    }
    return index;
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
    node2.next = &node_first;

    node_first.content = tbdl;
    node_first.next = NULL;

    printf("%u",ft_lstsize(head));
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_lstadd_back.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 09:10:07 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 09:10:11 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *list;

    if (!new || !lst)
        return ;
    if (!*lst)
        *lst = new;
    else
    {
        list = ft_lstlast(*lst);
        list->next = new;
    }
}
/*
int main()
{
    t_list  node1;
    t_list  node2;
    t_list  node3;
    t_list  *head;

    head = &node1;
    node1.content = "node1";
    node1.next = &node2;

    node2.content = "node2";
    node2.next = NULL;   

    node3.content = "node3";
    node3.next = NULL;

    printf("%u\n",ft_lstsize(head));
    ft_lstadd_back(&head, &node3);
    printf("%u\n",ft_lstsize(head));
    printf("%s",(char *)node2.next->content);
}
*/
